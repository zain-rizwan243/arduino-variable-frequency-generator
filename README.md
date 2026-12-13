# Arduino Variable Frequency Generator (TimerOne)

An Arduino sketch that generates a square wave on pin 9 with a frequency you
can change using a potentiometer. Normally Arduino pin frequencies are fixed;
this uses the TimerOne library to make the frequency adjustable, from 1 Hz
up to about 1 MHz. The project is demonstrated in a Proteus simulation.

## Features
- Adjustable frequency, 1 Hz up to about 1 MHz
- 50% duty cycle square wave on pin 9
- Potentiometer sets the frequency between MIN_FREQ and MAX_FREQ
- Frequency range set by two values at the top of the sketch
- Current frequency shown on the Serial Monitor

## Possible Uses
- Adjustable LED blinker or flasher
- Clock or trigger signal for digital circuits
- Step pulses for testing a stepper driver
- Testing relays, optocouplers, and MOSFET gates at different rates
- Test signal source for oscilloscope or frequency counter measurements

## Simulation Setup
- Arduino Uno in Proteus
- Potentiometer on A0
- Signal output on pin 9

## Software
- Arduino IDE
- TimerOne library
- Proteus v8.0

## How It Works
The potentiometer on A0 sets a frequency between `MIN_FREQ` and `MAX_FREQ`.
The frequency is turned into a period, and `Timer1.setPeriod()` applies it to
the hardware PWM on pin 9, which is kept at 50% duty.

The range is set at the top of the sketch (the example below is 1 Hz to
200 Hz). Raise `MAX_FREQ` to go higher, up to about 1 MHz:

```cpp
#define MIN_FREQ  1.0     // Hz
#define MAX_FREQ  200.0   // Hz (library limit is about 1 MHz)
```

## Screenshots
<img width="980" height="610" alt="image" src="https://github.com/user-attachments/assets/b5dd1f6a-8f2b-4f12-ae37-580daf15bd77" />


## Repository Contents
- `Frequency_Generator.ino` - Arduino sketch
- `Frequency_Generator.pdsprj` - Proteus project file

## Author
Zain Rizwan - Electrical Engineer
