# BitPad

BitPad is a custom macro pad designed to make frequently used keyboard shortcuts easily accessible. It features seven mechanical keys, a rotary encoder, an OLED display, and per-key RGB lighting, all controlled by a Seeed Studio XIAO RP2040.

## Features

- 7 mechanical key switches for keyboard shortcuts
- 7 SK6812 MINI-E addressable RGB LEDs for per-key lighting effects
- 1 rotary encoder for additional input and navigation
- 0.96" I2C OLED display for displaying computer information and different modes
- 4×2 key layout, with the rotary encoder occupying the top-left position
- QMK firmware
- Custom-designed 3D-printed enclosure

## PCB

The PCB is built around a Seeed Studio XIAO RP2040 microcontroller. It features seven mechanical key switches arranged in a 4×2 layout, with the rotary encoder occupying the top-left position.

The keys are connected through a 4×2 switch matrix using eight diodes. Each switch also has an SK6812 MINI-E addressable RGB LED underneath it, allowing for individually controlled lighting effects. The PCB also includes a 0.96" I2C OLED display for displaying computer information and other details.

The seven keys are intended for frequently used shortcuts, such as copy, paste, cut, and print. The rotary encoder provides additional input for navigating between different modes and functions.

### Schematic and PCB layout

| Schematic | PCB |
|:---:|:---:|
| ![Schematic](assets/schematic.png) | ![PCB layout](assets/pcb.png) |

## CAD Model

The enclosure is custom-designed in Fusion 360 and 3D printed. The PCB attaches to the enclosure using screws that pass through the assembly and secure it in place.

![CAD model](assets/cad.png)

## Firmware

The firmware is based on QMK. The seven keys are designed to provide quick access to commonly used keyboard shortcuts. The OLED display can be used to show information about the connected computer and different operating modes.

## Rendered PCB

![Rendered PCB](assets/render.png)

## BOM

**Provided by Hack Club:**

- 1× Seeed Studio XIAO RP2040
- 1× 0.96" I2C OLED display
- 7× MX-style mechanical switches
- 7× White blank DSA keycaps
- 7× SK6812 MINI-E addressable RGB LEDs
- 8× Through-hole 1N4148 diodes
- 1× EC11E rotary encoder (with push switch)
- 3× M3×16mm screws
- 3× M3×5mm×4mm heat-set inserts
