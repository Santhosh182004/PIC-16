# Progressive LED fill and clear

[Repository index](../README.md)

Sets PORTD bits cumulatively from bit 0 upward, then clears them from bit 7 downward with 300 ms steps.

## Firmware and circuit

- **Target and tools** PIC16F877A, legacy MPLAB project and HI-TECH PIC C with Proteus 8.
- **IDE project** [forward_train.mcp](forward_train.mcp).
- **Firmware** [8_led_continously_forward_train.c](8_led_continously_forward_train.c).
- **Editable circuit** [8_Led_continously_Forward_in_pic.pdsprj](8_Led_continously_Forward_in_pic.pdsprj).
- **Parts identified in the schematic** LED-BLUE, LED-BLUEH, LED-BLUEx, PIC16F877A.

I/O references in the selected source include `PORTD`, `TRISD`.

## Reproducing the exercise

Open [forward_train.mcp](forward_train.mcp) and inspect the selected translation unit, [8_led_continously_forward_train.c](8_led_continously_forward_train.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
