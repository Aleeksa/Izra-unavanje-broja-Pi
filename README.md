# Izračunavanje broja Pi (Leibnitz Formula) - WebAssembly

Ovaj projekat prikazuje implementaciju izračunavanja približne vrednosti broja Pi koristeći **Lajbnicovu (Leibnitz) formulu**. Glavni fokus je na poređenju performansi između koda izvršenog u **WebAssembly-ju (C)** i koda napisanog u čistom **JavaScript-u**.

## 📝 Opis zadatka
Program prima broj iteracija od korisnika i na osnovu toga izračunava broj Pi. Što je veći broj iteracija, dobijena vrednost je preciznija, ali zahteva više procesorske snage, što je idealno za testiranje razlike u brzini između Wasm-a i JS-a.

## 🛠 Tehnologije i alati
- **Jezik:** C (za logiku proračuna)
- **Runtime:** WebAssembly (Wasm)
- **Kompajler:** Emscripten (emsdk)
- **Server:** XAMPP (Apache) za lokalno pokretanje
- **Editor:** VS Code

## ⚙️ Kako sam kompajlirao projekat
Za generisanje WebAssembly modula iz C koda, koristio sam sledeću komandu:

```bash
emcc source.c -o index.html --shell-file template.html -s EXPORTED_FUNCTIONS=[_leibnitz_formula] -s EXPORTED_RUNTIME_METHODS=[ccall,cwrap]
