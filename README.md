# caesar-cpp
Ein Programm, um Strings mit der Caesar-Verschlüsselung zu ent- und verschlüsseln

## Kompilieren und Ausführen

```bash
mkdir build
cd build
cmake ..
cmake --build .
./ceasar_cpp
```

### Alternativen ohne CMake

Mit g++ direkt:

```bashg++ -std=c++14 pch.cpp main.cpp -o ceasar_cpp
./ceasar_cpp
```

Mit clang++ direkt:

```bash
clang++ -std=c++14 pch.cpp main.cpp -o ceasar_cpp
./ceasar_cpp
```

Hinweis: Da du Windows verwendest, muss bei direkter Kompilierung mit g++ oder clang++
die ausführbare Datei ceasar_cpp.exe heißen und mit .\ceasar_cpp.exe ausgeführt werden.


