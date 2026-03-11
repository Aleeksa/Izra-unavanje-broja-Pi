# Pi Calculation (Leibnitz Formula) - WebAssembly

This project demonstrates the implementation of an approximate Pi value calculation using the **Leibniz formula**. The primary focus is comparing performance between code executed in **WebAssembly (C)** and native **JavaScript**.

## 📝 Task Overview
The program takes the number of iterations as input from the user and calculates the value of Pi accordingly. As the number of iterations increases, the precision of the result improves, but it requires more processing power—making it an ideal test case for measuring the speed difference between Wasm and JS.



## 🛠 Technologies & Tools
- **Language:** C (for core calculation logic)
- **Runtime:** WebAssembly (Wasm)
- **Compiler:** Emscripten (emsdk)
- **Server:** XAMPP (Apache) for local hosting
- **Editor:** VS Code

## ⚙️ Mathematical Logic
The Leibniz formula for $\pi$ is an infinite series:
$$\frac{\pi}{4} = 1 - \frac{1}{3} + \frac{1}{5} - \frac{1}{7} + \frac{1}{9} - \dots$$

In this project, the C function implements a loop that iterates through this series up to the user-specified limit to return the estimated value of $\pi$.



## 💻 Compilation Command
To generate the WebAssembly module from the C source code, I used the following Emscripten command:

```bash
emcc source.c -o index.html --shell-file template.html -s EXPORTED_FUNCTIONS=[_leibnitz_formula] -s EXPORTED_RUNTIME_METHODS=[ccall,cwrap]
