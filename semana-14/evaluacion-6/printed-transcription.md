# Printed files — transcription

## Page 1

**Source:** `WhatsApp Image 2026-11-24 at 15.16.26 (2).jpeg`

**UTEC — Ciencia de la Computación**

**CS2023 Algoritmos y Estructuras de Datos — Práctica de Laboratorio 6**

13 de noviembre de 2026  
Duración: 100 minutos

Nombre y apellidos: __________  
Código: __________

### Instrucciones

- **Examen individual o en parejas**, a libro cerrado: no se permite el uso de apuntes, celulares, ni uso de IA o referencias de Internet.
- Todas las respuestas deben estar **justificadas**: un resultado sin sustento no recibe puntaje, aunque sea correcto.
- Escribe con letra clara. Si te equivocas, tacha en vez de borrar, y sigue con la siguiente parte.
- Duración: 100 minutos. No se dará tiempo adicional. Los primeros 40 minutos son escritos y los últimos 60 son en computadora.

| Pregunta | Puntaje máx. | Puntaje obtenido |
|---|---:|---|
| 1 | 4 | |
| 2 | 4 | |
| 3 | 4 | |
| 4 | 4 | |
| 5 | 4 | |
| **Total** | **20** | |

Nota: si alguna pregunta se responde en computadora (aparte de este documento), su puntaje se anota igual en esta rúbrica.

## Page 2

**Source:** `WhatsApp Image 2026-11-24 at 15.16.26 (1).jpeg`

**CS2023 Algoritmos y Estructuras de Datos**  
**Práctica de Laboratorio 6**

### Problema 1 — Dijkstra: ¿Cuánto cuesta y cuál versión conviene? (4 puntos)

Dijkstra(s) con una cola de prioridad (min-heap) inserta un par `(d, v)` cada vez que una arista **mejora** una distancia, y extrae un par por cada inserción hecha (más el par inicial `(0, s)`). Cada inserción y cada extracción cuestan `O(lg m)`. La *versión para grafos densos* no usa cola: en cada paso busca linealmente, entre los vértices que aún no están cerrados, el de menor distancia, lo cierra y relaja sus aristas; cuesta `O(n²)`.

**(a)** Un grafo **dirigido** tiene `n = 1000` vértices y `m = 5000` aristas, y se ejecuta la versión con cola. Como mucho, ¿cuántas inserciones y cuántas extracciones se harán? Explica por qué no pueden ser más. ¿Cuántas de las extracciones, como mucho, pueden ser pares viejos?

**(b)** Una red tiene `n = 2000` vértices y casi todos los pares están conectados: `m = 1 900 000` aristas dirigidas. Estima el número de pasos de cada versión (`m lg n` para la de cola, con `lg 2000 ≈ 11`, frente a `n²`) y decide cuál usarías. ¿Y si fuera `n = 2000` y `m = 4000`?

### Problema 2 — DFS: Órdenes topológicos (4 puntos)

Un *orden topológico* de un grafo dirigido es una lista de todos sus vértices tal que, para toda arista `u → v`, `u` aparece antes que `v`. Existe si y solo si el grafo no tiene ciclos. Una forma de obtenerlo es hacer DFS sobre todos los vértices y poner la lista de vértices en el orden inverso al que terminan.

El grafo dirigido `G` tiene los vértices `1, 2, …, 6` y las aristas `1 → 2`, `1 → 3`, `2 → 4`, `3 → 4` y `5 → 6`.

**(a)** ¿Cuántos órdenes topológicos tiene `G`? Explica cómo los contaste (por ejemplo, qué parte del orden está forzada y qué parte es libre).

**(b)** Se agrega a `G`, cada vez **una sola** de estas aristas (los casos son independientes): (i) `6 → 1`, (ii) `4 → 1`, (iii) `2 → 3`. Para cada caso, ¿cuántos órdenes topológicos tiene el grafo nuevo? Si no tiene ninguno, escribe el ciclo que se forma.

### Problema 3 — Codeforces (12 puntos)

Revisa el contest de Codeforces llamado “Práctica de Laboratorio 6 — Sección 3” con los problemas correspondientes a implementación.

**Puntaje total del examen: 20 puntos**
