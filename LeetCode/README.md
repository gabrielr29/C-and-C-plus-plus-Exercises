
<div align="center">

# LeetCode en C++

**Mis soluciones a problemas de [LeetCode](https://leetcode.com/), con comentarios en español e inglés.**
*My C++ solutions to LeetCode problems, commented in Spanish and English.*

![C++](https://img.shields.io/badge/C%2B%2B-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![LeetCode](https://img.shields.io/badge/LeetCode-FFA116?style=for-the-badge&logo=leetcode&logoColor=black)

[Volver al repositorio principal](../README.md)

</div>

---

## Sobre esta carpeta

Aquí guardo los problemas de LeetCode que voy resolviendo para practicar lógica y algoritmos. Algunas soluciones son intentos propios y otras siguen el enfoque popular, y lo indico en los comentarios de cada archivo.

> *This folder holds the LeetCode problems I solve to practice logic and algorithms. Some are my own attempts and others follow the popular approach. Each file says which one in its comments.*

## Problemas resueltos

| # | Problema | Dificultad | Archivo | Enfoque |
|---|---|---|---|---|
| 13 | [Roman to Integer](https://leetcode.com/problems/roman-to-integer/) | Easy | [RomanToInteger.cpp](./RomanToInteger.cpp) | Función con `switch-case` para el valor de cada símbolo, sin `map` y con ciclos |
| 14 | [Longest Common Prefix](https://leetcode.com/problems/longest-common-prefix/) | Easy | [longestCommonPrefix Ex from LeetCode.cpp](./longestCommonPrefix%20Ex%20from%20LeetCode.cpp) | Comparación carácter por carácter entre palabras |
| 27 | [Remove Element](https://leetcode.com/problems/remove-element/) | Easy | [leetCodeRemoveElement.cpp](./leetCodeRemoveElement.cpp) | Dos índices sobre el mismo arreglo, sin memoria extra |
| 28 | [Find the Index of the First Occurrence in a String](https://leetcode.com/problems/find-the-index-of-the-first-occurrence-in-a-string/) | Easy | [28. Find the Index of the First Occurrence in a String.cpp](./28.%20Find%20the%20Index%20of%20the%20First%20Occurrence%20in%20a%20String.cpp) | Ventana deslizante con `substr` |

## Notas por problema

- **13 · Roman to Integer:** las restricciones que me puse fueron no usar `map`, solo ciclos, dos funciones además de `main`, condicionales y `switch-case`.
- **14 · Longest Common Prefix:** el archivo incluye una función `main` para probarlo en local con un `vector<string>`.
- **27 · Remove Element:** no elimina elementos de verdad. Mueve el índice y aprovecha cómo el juez de LeetCode verifica el resultado, que solo revisa los primeros `k` elementos.
- **28 · strStr:** recorro solo las posiciones donde la palabra buscada todavía cabe, para evitar iteraciones innecesarias. La solución es un intento del 26/11/2026.

## Cómo probar las soluciones

Los archivos con `class Solution` están escritos para pegarse directamente en el editor de LeetCode. Para probarlos en local necesitas añadir los `#include` y un `main`:

```cpp
#include <iostream>
#include <string>
#include <vector>
using namespace std;

// Pega aquí la clase Solution

int main() {
    Solution s;
    cout << s.strStr("sadbutsad", "sad") << endl;   // 0
    return 0;
}
```

```bash
g++ prueba.cpp -o prueba
./prueba
```

Los archivos `RomanToInteger.cpp` y `longestCommonPrefix Ex from LeetCode.cpp` ya traen su propio `main` y se compilan tal cual:

```bash
g++ "RomanToInteger.cpp" -o roman
```

## Relacionado

- [Ejercicios de C++ del repositorio principal](../README.md)
- Blog con explicaciones: [@gabrielr29 en PeakD](https://peakd.com/@gabrielr29)
- [Curso de C++ de AzulSchool](https://github.com/gabrielr29/Curso-profesional-de-C-AzulSchool)

---

<div align="center">

*Esta carpeta seguirá creciendo a medida que resuelva más problemas.*

</div>
