# Alternating LED masks by switch

[Repository index](../README.md)

Selects either 0x55 or 0xAA on PORTC after each active-low switch press.

## Firmware and circuit

- **Target and tools** PIC16F877A, legacy MPLAB project and HI-TECH PIC C with Proteus 8.
- **IDE project** [Odd_Even_using_switch.mcp](Odd_Even_using_switch.mcp).
- **Firmware** [odd_even_led_using_switch.c](odd_even_led_using_switch.c).
- **Editable circuit** [8_LED_ODD_EVEN_USING_Switch.pdsprj](8_LED_ODD_EVEN_USING_Switch.pdsprj).
- **Parts identified in the schematic** LED-GREEN, LED-GREENXh5, LED-GREENXks, PULLUP, SWITCH.

| Firmware signal | MCU pin or port |
| --- | --- |
| `SW` | `RD0` |

I/O references in the selected source include `PORTC`, `RD0`, `TRISC`, `TRISD`.

## Reproducing the exercise

Open [Odd_Even_using_switch.mcp](Odd_Even_using_switch.mcp) and inspect the selected translation unit, [odd_even_led_using_switch.c](odd_even_led_using_switch.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.

## Recorded simulation output

![Proteus simulation output](simulation-output.png)

Alternating positions in the LED bank are illuminated, with the pattern-select switch below. Frame from Santhosh’s original Proteus recording, 2026-10-07.
