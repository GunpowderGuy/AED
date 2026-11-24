# Handwritten files — transcription

## File 1

**Source:** `Image_20261121_1130157869668855498913940.jpeg`

Apellidos: García López, Bruno  
Nombres: Diego Antonio Rosario Colomino  
Nota: **3**  
Puntaje escrito al margen: **2**

```text
m = 1 900 000 ; n = 2000

1.b) Para cola: m lg n → 1 900 000 lg 2000
                  = 1.900.000 × 11 = 20.900.000

Para n²: (2000)² = 4.000.000
```

→ Para estos valores se usaría la versión para grafos densos, ya que requiere menos pasos para completar el recorrido.

```text
- m = 4.000 y n = 2.000

Para cola: 4.000 lg 2000 = 4.000 × 11
                         = 44.000

Para n² = 4.000.000
```

→ Para estos nuevos valores se usaría la versión con cola.

*[Hay marcas rojas de corrección y una firma del docente.]*

## File 2

**Source:** `Image_20261121_113034530676735815540375.jpeg`

**Problema 2) a)**  
Puntaje escrito en rojo: **1**

Orden forzado: 2 y 3 deben ir después de 1  
4 debe ir después de 2 y 3  
6 debe ir después que 5

*[Esquema de posiciones con círculos y aspas. La expresión lateral parece decir: `5○ × 5× = 5²`.]*

Tenemos la cadena `1, 2, 3, 4`, donde 2 y 3 pueden cambiar de lugar (2 opciones). A esto le podemos insertar 5 y 6 en cualquier lugar, tal 5 esté antes que 6.

Esto nos da `5²` posiciones donde poner 5 y 6.

**Rpta.:** Hay `2 · 5² (50)` órdenes topológicos válidos.  
*[Marca roja: X.]*

**b)** En el caso I, 6 debe estar antes que 1. Órdenes válidos = `2 · 5 = 10`.  
*[Marca roja: X.]*

**II)** Hay `1 · 5² = 25` órdenes topológicos para el caso 2.  
*[Marca roja: X.]*

**Caso 3:** Hay un ciclo: `1 a 2, 2 a 4, 4 a 1`. No hay órdenes topológicos válidos.  
*[Marca roja de aprobación.]*
