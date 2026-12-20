# Projekti i Matricave në C++

Program konsolle në C++ për operacione me matrica: fut ose ngarko matrica, mblidh, zbrit, shumëzo, transpozo dhe llogarit determinantin.

## Autorët

| Emri | Skedarët kryesorë | Detyra |
|---|---|---|
| Rea | `include/Matrix.h`, `src/Matrix.cpp` | Klasa `Matrix`, konstruktorët, getter/setter, shfaqja |
| Dina | `src/operations.cpp` | Mbledhja, zbritja, shumëzimi |
| Anika | `src/determinant.cpp` | Transpozimi dhe determinanti |
| Jona | `src/fileio.cpp`, `src/main.cpp` | Ngarkimi nga skedari, menyja dhe hyrja nga tastiera |
| Kushdo | `README.md`, `docs/` | Dokumentimi |

## Funksionalitetet

- Fut matricat nga tastiera ose ngarkoje nga skedari `.txt`
- Mbledhje (A + B) dhe zbritje (A - B)
- Shumëzim (A * B)
- Transpozim i A
- Determinanti i A (vetëm për matrica katrore)
- Shfaqje e matricave A dhe B

## Struktura e projektit

```
projekti-matrica-cpp/
├── include/
│   └── Matrix.h
├── src/
│   ├── Matrix.cpp
│   ├── operations.cpp
│   ├── determinant.cpp
│   ├── fileio.cpp
│   └── main.cpp
├── docs/
├── README.md
└── .gitignore
```

## Format i skedarit të matricës

Skedari `.txt` fillon me numrin e rreshtave dhe të kolonave, pastaj vijnë elementet rresht për rresht:

```
2 3
1 2 3
4 5 6
```

Ky shembull përfaqëson matricën 2×3.

## Si ta ndërtoni dhe ekzekutoni

Kërkohet një kompilator C++ që mbështet C++17 (g++, clang++ ose MinGW).

**Linux / macOS:**
```bash
