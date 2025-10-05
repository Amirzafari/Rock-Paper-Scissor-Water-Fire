# 🎮 Rock–Paper–Scissor–Water–Fire (C Game)

This is a simple **console-based game** written in **C language**, an extended version of the classic “Rock–Paper–Scissors” game — with **five elements** instead of three:  
🪨 Rock, 📄 Paper, ✂️ Scissor, 💧 Water, 🔥 Fire  

The player competes against the computer, which randomly chooses an element.  
The program then compares both choices and announces the winner.

---

## 🧠 Game Rules

Each element beats two others and loses to two others:

| Element | Beats                        | Loses To                  |
|----------|------------------------------|----------------------------|
| Rock     | Scissor, Water               | Paper, Fire               |
| Paper    | Rock, Fire                   | Scissor, Water            |
| Scissor  | Paper, Water                 | Rock, Fire                |
| Water    | Paper, Fire                  | Rock, Scissor             |
| Fire     | Rock, Scissor                | Water, Paper              |

---

## 🧩 Menu Options
When you run the program, you’ll see a menu:

```

0. HELP
1. PLAY
2. EXIT
3. RESET

```

### 🔹 0 — HELP  
Displays the rules and element interactions.  

### 🔹 1 — PLAY  
Starts the game.  
You enter one of these letters to choose your move:
```

r → Rock
p → Paper
s → Scissor
w → Water
f → Fire

```

Then the computer makes a random choice, and the result is displayed:
```

your choice ----> r
computer choice ---> p
you lose.

````

### 🔹 2 — EXIT  
Ends the game.  

### 🔹 3 — RESET  
Reserved for resetting scores (currently not implemented).

---

## ⚙️ How It Works (Code Overview)
- `run()` → Main menu and user option handler  
- `help()` → Displays instructions  
- `play()` → Gets user input, calls random generator and judge  
- `RPS_5()` → Randomly selects one of the 5 elements for the computer  
- `judge()` → Compares user and computer choices to decide the winner  

---

## 🚀 How to Compile & Run

Using GCC (Linux/macOS):
```bash
gcc main.c -o game
./game
````

Using MinGW (Windows):

```bash
gcc main.c -o game.exe
game.exe
```

---

## 🧠 Example Gameplay

```
1) PLAY
Enter choice (r:rock, p:paper, s:scissor, f:fire, w:water):
r
your choice ----> r
computer choice ---> f
you win.
```

---

## 💡 Possible Improvements

* Add score tracking for user and computer
* Implement RESET option to clear scores
* Handle invalid inputs gracefully
* Add replay option without restarting the program

---

## 👤 Author

**Amir Mohammad Zafari**