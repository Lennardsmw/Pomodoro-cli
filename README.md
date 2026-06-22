# Pomodoro 🍅

Ein einfacher Pomodoro-Timer für das Terminal, geschrieben in C++.

> **Mini-Projekt – Timer mit einstellbaren Cycles und Pausen**

---

## Features

- **Pomodoro-Cycles** – Standard: 3 Durchläufe (25 min Arbeit + 10 min Pause)
- **Einstellbare Cycles** – Anzahl der Wiederholungen änderbar
- **Einfaches CLI-Menü** – Start, Settings, Beenden

## Wie es funktioniert

Die Pomodoro-Technik: Arbeiten für eine Zeitspanne, dann kurze Pause, wiederholen.  
Dieses Programm bildet das im Terminal ab:

1. **Start** → läuft automatisch durch alle Cycles
2. **Settings** → Cycles-Anzahl ändern
3. Nach jedem Cycle siehst du den Fortschritt: `1/3`, `2/3`, etc.

## Build & Ausführung

```bash
# Kompilieren
g++ -std=c++11 -o pomodoro Pomodoro.cpp

# Ausführen
./pomodoro
```

### Menü-Steuerung

```
[             🍅            ]

         1  Start
         2  Settings
```
> Gib `1` zum Starten, `2` für Einstellungen, `q` zum Beenden.

## Projektstruktur

```
Pomodoro/
└── Pomodoro.cpp     # Vollständiger Quellcode
```

## Was ich gelernt / geübt habe

- C++ Konsolen-Programmierung
- Timer-Logik mit `std::chrono`
- Einfache Zustandsmaschine (Menü → Timer → Fertig)
- Formatierte Terminal-Ausgabe (`setfill`, `setw`)

## Hinweis

25 min Arbeitsphase, 10 min Pause – nach je 3 Cycles ist eine längere Pause empfohlen.
