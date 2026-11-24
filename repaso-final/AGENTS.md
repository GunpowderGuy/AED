# AGENTS.md — repaso-final

## Archivo principal

- `GenerarArboles.idr`: genera formas de árboles binarios y filtra las que son AVL.
- `Arbol = Vacio | Nodo Arbol Arbol` representa formas sin claves. Con un conjunto fijo de claves distintas, cada forma admite una única etiquetación BST.
- `mostrarForma` usa `.` para el árbol vacío y `(izquierdo derecho)` para un nodo.

## Generadores disponibles

- `todasLasFormas`: total; usa fuel explícito.
- `todasLasFormasParcial`: recursión directa con comprensión de listas; está declarada `covering`.
- `todasLasFormasSinGeneradores`: recursión directa con `concatMap` y `map`; está declarada `covering`.
- `todasLasFormasSinFuel`: total; construye niveles ascendentes y usa `zip niveles (reverse niveles)` para obtener las particiones de nodos.
- Todas devuelven `List Arbol` y producen las mismas formas en el mismo orden.

## AVL

- `filtrarAVL` acepta la salida de cualquier generador.
- `alturaSiAVL` calcula altura y balance en un solo recorrido: `Just altura` si es AVL y `Nothing` si no.
- Mantener `alturaSiAVL`, `esAVL` y `filtrarAVL` entre los comentarios `-- Beginning of AVL-related code` y `-- End of AVL-related code`.
- La altura del árbol vacío es `-1`.

## Convenciones de Idris2

- El archivo usa `%default total`. Las excepciones deben declararse explícitamente `covering` o `partial`.
- `covering` comprueba cobertura de patrones, pero no terminación.
- Los imports van antes de las directivas: `import Data.List` aparece antes de `%default total`.
- `zip` requiere `Data.List`.
- Preferir la implementación más simple que exprese el algoritmo; compilar y ejecutar para comprobarla en lugar de asumir que funciona.

## Compilar y ejecutar

```bash
idris2 GenerarArboles.idr -o generar-arboles
./build/exec/generar-arboles
```

El ejecutable se crea en `build/exec/`; los artefactos de compilación no forman parte del código fuente.

## Verificación

- Cantidades de formas para `n = 0..6`: `[1, 1, 2, 5, 14, 42, 132]`.
- Cantidades AVL para `n = 0..6`: `[1, 1, 2, 1, 4, 6, 4]`.
- `main` prueba actualmente `n = 3` y `n = 4`.
- Salida esperada: 5 BST y 1 AVL para `n = 3`; 14 BST y 4 AVL para `n = 4`.
- Después de modificar los generadores, comparar sus salidas y cantidades con otra variante. Después de modificar el filtro AVL, comprobar también que todos los resultados satisfacen `esAVL`.
