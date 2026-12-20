# Projekti i Matricave në C++

Ky projekt është një program në C++ për punime me matrica. Përdoruesi mund të futë matricat nga tastiera ose t'i ngarkojë nga skedarë tekst, dhe pastaj të kryejë operacione mbi to përmes një menuje.

## Funksionalitetet

- Futja e matricave nga tastiera
- Ngarkimi i matricave nga skedarë tekst
- Mbledhja, zbritja dhe shumëzimi i matricave
- Transpozimi i një matrice
- Llogaritja e determinantit (për matrica katrore)
- Shfaqja e matricave
- Trajtimi i gabimeve (p.sh. dimensione të papërshtatshme)

## Autorët

| Emri | Pjesa e punës |
|---|---|
| Rea | Klasa `Matrix`, konstruktorët, getter/setter, `print` |
| Dina | Mbledhja, zbritja, shumëzimi |
| Anika | Transpozimi dhe determinanti |
| Jona | Ngarkimi nga skedari, menyja dhe `main` |

## Kërkesat

- Një kompilues C++ që mbështet C++17 (p.sh. `g++`), ose një kompilues online si [onlinegdb.com](https://www.onlinegdb.com)

## Si ta kompiloni dhe ekzekutoni

```bash
g++ -std=c++17 -Wall -o matrica matrica.cpp
./matrica
```

Në Windows, përdorni `matrica.exe` në vend të `./matrica`.

## Formati i skedarëve të matricave

Skedari tekst fillon me numrin e rreshtave dhe të kolonave, pastaj elementet rresht për rresht:

```
2 3
1 2 3
4 5 6
```

Ky skedar përfaqëson matricën 2×3.

## Përdorimi i menusë

| Opsioni | Veprimi |
|---|---|
| 1 | Fut matricën A nga tastiera |
| 2 | Fut matricën B nga tastiera |
| 3 | Ngarko matricën A nga skedari |
| 4 | Ngarko matricën B nga skedari |
| 5 | Shuma A + B |
| 6 | Zbritja A - B |
| 7 |
