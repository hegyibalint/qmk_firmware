# MonsGeek M1 V5

![MonsGeek M1 V5](https://i.imgur.com/replace-me.png)

A 75% keyboard with per-key RGB, a rotary encoder and a physical Win/Mac slider, based on the WB32FQ95 MCU. Available in ANSI and ISO variants.

* Keyboard Maintainer: [hegyibalint](https://github.com/hegyibalint), original work by [yangzheng20003](https://github.com/yangzheng20003)
* Hardware Supported: MonsGeek M1 V5 (ANSI and ISO)
* Hardware Availability: [MonsGeek](https://www.monsgeek.com)

Make example for this keyboard (after setting up your build environment):

    make monsgeek/m1_v5:default     # ANSI
    make monsgeek/m1_v5:iso         # ISO

Flashing example for this keyboard:

    make monsgeek/m1_v5:default:flash     # ANSI
    make monsgeek/m1_v5:iso:flash         # ISO

See the [build environment setup](https://docs.qmk.fm/#/getting_started_build_tools) and the [make instructions](https://docs.qmk.fm/#/getting_started_make_guide) for more information. Brand new to QMK? Start with our [Complete Newbs Guide](https://docs.qmk.fm/#/newbs).

## Bootloader

Enter the bootloader in 3 ways:

* **Bootmagic reset**: Hold down the key at (0,0) in the matrix (usually the top left key or Escape) and plug in the keyboard
* **Physical reset button**: Briefly press the button on the back of the PCB
* **Keycode in layout**: Press the key mapped to `QK_BOOT` if it is available
