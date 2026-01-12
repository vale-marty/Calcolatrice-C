# 🧮 Calcolatrice Scientifica di base in C

Un progetto che implementa una calcolatrice scientifica di base. Il codice è strutturato in modo modulare per separare l'interfaccia (Header), la logica matematica (Implementazione) e l'interazione con l'utente (Main).

## 🚀 Funzionalità

Il programma supporta le seguenti operazioni:

- **Operazioni Base**: Addizione, Sottrazione, Moltiplicazione, Divisione.
- **Divisione**: Gestione dell'errore per divisione per zero.
- **Modulo**: Calcolo del resto tra numeri float (tramite `fmodf`).
- **Potenza e Radice**: Implementate sfruttando la libreria `math.h`.

## 📂 Struttura del Progetto

- `calcolatrice.h`: Prototipi delle funzioni e documentazione Doxygen.
- `calcolatrice.c`: Logica matematica e gestione degli errori.
- `main.c`: Interfaccia utente testuale con menu interattivo e gestione dell'input.
- `Makefile`: Script di automazione per la compilazione rapida su sistemi Unix-like.

## 🛠️ Requisiti e Compilazione

Il progetto è cross-platform e può essere compilato ovunque sia presente `GCC`.

### 🐧 Linux / WSL (Consigliato)

In ambiente Unix-like, utilizza il **Makefile** incluso per gestire automaticamente le dipendenze:

1. **Pulisci**: `make clean`
2. **Compila**: `make all`
3. **Esegui**: `./calcolatrice`

### 🪟 Windows (PowerShell / CMD)

Se non hai `make` installato, puoi compilare manualmente unendo i file sorgente:

1. **Compila**:
   ```powershell
   gcc main.c calcolatrice.c -o calcolatrice.exe -lm
   ```
2. **Esegui**:
   ```powershell
   .\calcolatrice.exe
   ```

