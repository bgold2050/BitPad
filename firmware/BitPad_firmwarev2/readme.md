# OrpheusPad

Custom 7-key macro keyboard with XIAO RP2040.

## Hardware

- 7 MX switches
- 8-position matrix including encoder push
- 8 x 1N4148 diodes
- EC11E rotary encoder
- 7 SK6812 MINI-E LEDs
- 128x64 I2C OLED

## GPIO

Rows: GP2, GP1
Columns: GP29, GP28, GP27, GP26
OLED SDA: GP6
OLED SCL: GP7
RGB: GP0
Encoder A: GP4
Encoder B: GP3

Diode direction: COL2ROW

## Build

qmk compile -kb benpad -km default
