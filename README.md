# Task2: DC-Motors-movement-sequence

A simple Arduino project (built on Tinkercad) that drives 4 DC motors using two L293D motor driver chips, running through a timed sequence of movements.

## How it works

- Each DC motor is connected to its own pair of control pins on an L293D chip, wired to two Arduino digital output pins.
- Motor direction is set with `digitalWrite()`: one pin HIGH and the other LOW drives the motor forward, and the opposite combination drives it backward.
- The sequence is timed using `millis()` instead of long `delay()` calls, so the code stays responsive throughout.

## Sequence

1. **Forward** - all 4 motors spin forward for 30 seconds.
2. **Backward** - all 4 motors reverse direction for 60 seconds.
3. **Alternating turn** - motors on one side spin forward while the other side spins backward, alternating every 2 seconds, for 60 seconds (simulates turning left and right).
4. **Stop** - all motors halt permanently.



https://github.com/user-attachments/assets/0d7b19a6-f965-4cd1-88b5-34a70e3c26a4

