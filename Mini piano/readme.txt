🎹 1. Keypad Piano (Keypad + Buzzer)
🔌 Wiring

Keypad (4×4) has 8 pins (4 rows, 4 cols).

Connect them in order to D2 → D9.

Example:

Pin1 → D9

Pin2 → D8

Pin3 → D7

Pin4 → D6

Pin5 → D5

Pin6 → D4

Pin7 → D3

Pin8 → D2

Buzzer:

+ → D10

– → GND

⚙️ How it works

When you press a key, Arduino scans the row/column lines to find which key is active.

Each key is mapped to a frequency (like C, D, E…).

Arduino uses tone() to output that frequency on pin D10 → buzzer makes sound.

Example: Press 1 → plays C4 (262 Hz), press 2 → D4 (294 Hz).