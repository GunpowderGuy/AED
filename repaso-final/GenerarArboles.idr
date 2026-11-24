import Data.List

%default total

data Arbol = Vacio | Nodo Arbol Arbol

generarConFuel : (fuel : Nat) -> (n : Nat) -> List Arbol
generarConFuel Z Z = [Vacio]
generarConFuel Z (S _) = []
generarConFuel (S _) Z = [Vacio]
generarConFuel (S fuel) (S n) = concatMap formasConRaiz [0 .. n]
  where
    formasConRaiz : Nat -> List Arbol
    formasConRaiz i =
      let izquierdos = generarConFuel fuel i
          derechos = generarConFuel fuel (n `minus` i)
      in [Nodo izq der | izq <- izquierdos, der <- derechos]

todasLasFormas : (n : Nat) -> List Arbol
todasLasFormas n = generarConFuel (S n) n

covering
todasLasFormasParcial : (n : Nat) -> List Arbol
todasLasFormasParcial Z = [Vacio]
todasLasFormasParcial (S n) =
  [Nodo izq der | i <- [0 .. n],
                  izq <- todasLasFormasParcial i,
                  der <- todasLasFormasParcial (n `minus` i)]

covering
todasLasFormasSinGeneradores : (n : Nat) -> List Arbol
todasLasFormasSinGeneradores Z = [Vacio]
todasLasFormasSinGeneradores (S n) =
  concatMap formasParaParticion [0 .. n]
  where
    formasParaParticion : Nat -> List Arbol
    formasParaParticion i =
      let izquierdos = todasLasFormasSinGeneradores i
          derechos = todasLasFormasSinGeneradores (n `minus` i)
      in concatMap (\izq => map (\der => Nodo izq der) derechos) izquierdos

nivelSiguiente : List (List Arbol) -> List Arbol
nivelSiguiente niveles = concatMap combinar (zip niveles (reverse niveles))
  where
    combinar : (List Arbol, List Arbol) -> List Arbol
    combinar (izquierdos, derechos) =
      [Nodo izq der | izq <- izquierdos, der <- derechos]

nivelesHasta : (n : Nat) -> List (List Arbol)
nivelesHasta Z = [[Vacio]]
nivelesHasta (S n) =
  let niveles = nivelesHasta n
  in niveles ++ [nivelSiguiente niveles]

total
todasLasFormasSinFuel : (n : Nat) -> List Arbol
todasLasFormasSinFuel Z = [Vacio]
todasLasFormasSinFuel (S n) = nivelSiguiente (nivelesHasta n)

-- Beginning of AVL-related code

alturaSiAVL : Arbol -> Maybe Int
alturaSiAVL Vacio = Just (-1)
alturaSiAVL (Nodo izq der) = do
  altIzq <- alturaSiAVL izq
  altDer <- alturaSiAVL der
  if abs (altIzq - altDer) <= 1
    then Just (1 + max altIzq altDer)
    else Nothing

esAVL : Arbol -> Bool
esAVL arbol =
  case alturaSiAVL arbol of
    Just _ => True
    Nothing => False

filtrarAVL : List Arbol -> List Arbol
filtrarAVL = filter esAVL

-- End of AVL-related code

mostrarForma : Arbol -> String
mostrarForma Vacio = "."
mostrarForma (Nodo izq der) =
  "(" ++ mostrarForma izq ++ mostrarForma der ++ ")"

main : IO ()
main = do
  probar 3
  probar 4
  where
    probar : Nat -> IO ()
    probar n = do
      let bsts = todasLasFormasSinFuel n
      let avls = filtrarAVL bsts
      putStrLn ("n = " ++ show n)
      putStrLn ("BST: " ++ show (length bsts))
      putStrLn ("AVL: " ++ show (length avls))
