# DC Circuit Calculator

Kalkulator obwodów prądu stałego w C++, wyznaczający rezystancję zastępczą, prądy i napięcia na elementach obwodu wczytywanego z pliku.

## Platforma docelowa paczek wydania
Gotowe paczki publikowane w zakładce **Releases** (`.tar.gz`) są budowane automatycznie dla systemu **macOS (Apple Silicon / arm64)**.

## Budowanie, uruchomienie i testy

Wymagania: kompilator C++17 (np. Clang lub GCC) oraz CMake (>= 3.14).

**Budowanie projektu:**
```bash
cmake -B build
cmake --build build
```

**Uruchomienie programu:**
```bash
./build/dc-circuit-calculator
```

**Uruchomienie testów jednostkowych (jedno polecenie):**
```bash
ctest --test-dir build --output-on-failure
```

## Mapa koncepcji obiektowych (w trakcie rozwoju)

| Koncepcja | Klasy i pliki | Uzasadnienie |
| --- | --- | --- |
| Abstrakcja | `ElementObwodu` (`include/ElementObwodu.hpp`) | Wspólny interfejs dla pojedynczych elementów i złożonych połączeń w obwodzie. |
| Hermetyzacja | `Rezystor` (`include/Rezystor.hpp`, `src/Rezystor.cpp`) | Wartość rezystancji jest prywatna i walidowana w konstruktorze (blokada wartości ujemnych). |

## Rejestr użycia LLM

| Plik / fragment | Narzędzie | Do czego użyto i jak zweryfikowano |
| --- | --- | --- |
| `CMakeLists.txt`, `src/main.cpp` (wersja bazowa) | Gemini | Wygenerowano początkowy szkielet konfiguracji CMake i `main.cpp`; dostosowano nazwę projektu, zweryfikowano kompilacją lokalną. |
| `include/ElementObwodu.hpp`, `include/Rezystor.hpp`, `src/Rezystor.cpp` | Gemini | Wygenerowano kod klasy abstrakcyjnej i klasy `Rezystor` (użyto bez zmian); przeanalizowano działanie i zweryfikowano uruchomieniem programu. |
| `CMakeLists.txt` (GoogleTest), `tests/test_rezystor.cpp` | Gemini | Wygenerowano konfigurację `FetchContent` oraz 3 testy jednostkowe (użyto bez zmian); zweryfikowano lokalnym uruchomieniem `ctest`. |
| `.github/workflows/ci.yml`, `.github/workflows/release.yml` | Gemini | Wygenerowano konfigurację pipeline'ów CI/CD (użyto bez zmian); zweryfikowano uruchomieniem w GitHub Actions. |
| `README.md` | Gemini | Wygenerowano szablon dokumentacji z instrukcją budowania i rejestrem LLM; sprawdzono zgodność z wymaganiami projektu. |
## Historia wersji
- `v0.1.0` – szkielet projektu, klasa abstrakcyjna `ElementObwodu`, klasa `Rezystor`, testy GoogleTest oraz pipeline'y CI/CD.
- `v0.1.1` – weryfikacja pipeline'u wydawniczego (I punkt kontrolny).