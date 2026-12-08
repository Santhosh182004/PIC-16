# Switch level to LED

[Repository index](../README.md)

Samples RB5 and writes the same logical level to RB1. A pull-up switch reads low when pressed.

## Firmware and circuit

- **Target and tools** PIC16F877A, legacy MPLAB project and HI-TECH PIC C with Proteus 8.
- **IDE project** [pic_along with switch_with_pullup_resistor_.mcp](pic_along%20with%20switch_with_pullup_resistor_.mcp).
- **Firmware** [switch_with_led.c](switch_with_led.c).
- **Editable circuit** [Switch with LED blinking.pdsprj](Switch%20with%20LED%20blinking.pdsprj).
- **Parts identified in the schematic** LED-WHITEh, PIC16F877A, SWITCHP.

I/O references in the selected source include `RB1`, `RB5`, `TRISB`.

## Reproducing the exercise

Open [pic_along with switch_with_pullup_resistor_.mcp](pic_along%20with%20switch_with_pullup_resistor_.mcp) and inspect the selected translation unit, [switch_with_led.c](switch_with_led.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
