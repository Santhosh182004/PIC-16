# TRIS direction mismatch study

[Repository index](../README.md)

Alternates the PORTC latch between 0x02 and zero. TRISC is 0x0F, so RC1 remains configured as an input and cannot drive the intended LED.

## Firmware and circuit

- **Target and tools** PIC16F877A, legacy MPLAB project and HI-TECH PIC C with Proteus 8.
- **IDE project** [pic_led_wiht_Specidic_bit_in_trisc_port.mcp](pic_led_wiht_Specidic_bit_in_trisc_port.mcp).
- **Firmware** [pic16_with_specified_pin_with_led.c](pic16_with_specified_pin_with_led.c).
- **Editable circuit** [pic16_with_specific_pin_from__port.pdsprj](pic16_with_specific_pin_from__port.pdsprj).
- **Parts identified in the schematic** LED-BLUE, PIC16F877A.

I/O references in the selected source include `PORTC`, `TRISC`.

## Reproducing the exercise

Open [pic_led_wiht_Specidic_bit_in_trisc_port.mcp](pic_led_wiht_Specidic_bit_in_trisc_port.mcp) and inspect the selected translation unit, [pic16_with_specified_pin_with_led.c](pic16_with_specified_pin_with_led.c). Resolve the limitation described above in a working copy before relying on a build or output. Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
