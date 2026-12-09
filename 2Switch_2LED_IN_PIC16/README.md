# Two switches and two LEDs

[Repository index](../README.md)

Splits PORTC into input and output nibbles and mirrors two switch states to independent LED outputs.

## Firmware and circuit

- **Target and tools** PIC16F877A, legacy MPLAB project and HI-TECH PIC C with Proteus 8.
- **IDE project** [2_swtich_2_led_in_pic16.mcp](2_swtich_2_led_in_pic16.mcp).
- **Firmware** [2_Switch_2_LED.C](2_Switch_2_LED.C).
- **Editable circuit** [2_Switch_2_LED IN PIC16.pdsprj](2_Switch_2_LED%20IN%20PIC16.pdsprj).
- **Parts identified in the schematic** LED-RED, LED-REDH, OSCILLOSCOPEp, PIC16F877A, PULLUP, SWITCH, SWITCHP.

| Firmware signal | MCU pin or port |
| --- | --- |
| `SW1` | `RC0` |
| `LED1` | `RC4` |
| `SW2` | `RC2` |
| `LED2` | `RC6` |

I/O references in the selected source include `RC0`, `RC2`, `RC4`, `RC6`, `TRISC`.

## Reproducing the exercise

Open [2_swtich_2_led_in_pic16.mcp](2_swtich_2_led_in_pic16.mcp) and inspect the selected translation unit, [2_Switch_2_LED.C](2_Switch_2_LED.C). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.

## Recorded simulation output

![Proteus simulation output](simulation-output.png)

Two switch inputs and two LED outputs are wired to the PIC in the recorded exercise. Frame from Santhosh’s original Proteus recording, 2026-10-07.
