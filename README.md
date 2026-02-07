This is *Elio*, a differential-drive autonomous line-follower designed to navigate complex track paths using a 5-channel IR sensor array. It processes real-time sensor data to execute logic-based steering adjustments, ensuring precise line tracking at (kinda) high speeds.

## Features

* **5-Sensor Precision:** Uses a wider array (`irL`, `sensorL`, `sensorC`, `sensorR`, `irR`) to detect sharp turns and wide lines, unlike standard 2-sensor setups.
* **Differential Steering:** Controls Left and Right motors independently for tight pivot turns.
* **Logic-Based Control:** Implements a rigorous truth-table algorithm to handle edge cases (e.g., 90-degree turns, slight deviations).
* **Modular Design:** Code separates low-level motor control (`MoveForward`, `TurnLeft`) from the high-level decision logic in the `loop()`.

## Hardware Architecture

The system is built on an *Arduino* microcontroller and a 5-Channel IR Array.

### Pinout Configuration

| Component | Pin Name | Arduino Pin | Function |
| --- | --- | --- | --- |
| **Right Motor** | `rightmotor_speed` | 11 | PWM Speed Control |
|  | `rightmotor_direction1` | 13 | Direction A |
|  | `rightmotor_direction2` | 12 | Direction B |
| **Left Motor** | `leftmotor_speed` | 5 | PWM Speed Control |
|  | `leftmotor_direction1` | 7 | Direction A |
|  | `leftmotor_direction2` | 6 | Direction B |
| **Sensors** | `irL` (Far Left) | A5 | Edge Detection |
|  | `sensorL` (Left) | 2 | Deviation Correction |
|  | `sensorC` (Center) | 3 | Primary Path Tracking |
|  | `sensorR` (Right) | 4 | Deviation Correction |
|  | `irR` (Far Right) | A0 | Edge Detection |

## How Elio Moves
The code runs in a loop that checks the sensors every 30 milliseconds to decide where to go:

1.  **Move Forward:** If the center sensor sees the line, Elio drives straight.
2.  **Correct Path:** If a side sensor catches the line, Elio turns slightly to get back on track.
3.  **Sharp Turn:** If an outer sensor triggers (like on a 90° corner), Elio stops one wheel and powers the other to pivot quickly.



---

## Some Visuals

### Meet Elio.
![Elio Prototype](assets/elio.webp)
*(The final line-follower prototype, fully assembled and wired)*

### Design Diagrams
*(Some of the hand-drawn diagrams I created while working on Elio)*

![](assets/D_1.webp)
![](assets/D_2.webp)
![](assets/D_3.webp)
![](assets/D_4.webp)
![](assets/D_5.webp)
![](assets/D_6.webp)

## Note
I finished building Elio in early 2024, but just got around to documenting it now.