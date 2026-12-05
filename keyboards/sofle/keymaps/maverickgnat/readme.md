# Sofle Guide

This guide covers the `maverickgnat` keymap for the Sofle RGB. The firmware provides two base layers, momentary symbol/navigation layers, an Adjust layer, encoder controls, OLED status screens, autocorrect, Auto Shift, and RGB Matrix controls.

> **WARNING**\
> You should **NEVER** unplug or plug the TRRS cable while the keyboard is plugged in or powered. Only when it is unplugged. Doing so can damage components on the board or even your PC.

## Layer overview

The current layer or layer combination is noted on the right side OLED display.

#### Base Layers
- **QWERTY (layer 0):** default typing layer.
- **GAME (layer 1):** select from Adjust; the selection is saved as the default.

#### Momentary Layers
- **Symbl (layer 2):** hold the left inner thumb key.
- **Mod (layer 3):** hold the right inner thumb key.
- **Adjust (layer 4):** hold Symbl and Mod together.

Symbl and Mod are momentary: hold their thumb keys while using the layer, then release to return to the base layer. Holding both activates Adjust. QWERTY and GAME are persistent default-layer selections; they remain selected after you release the key.

In the diagrams, `--` means transparent (use the key from the active base layer), and `xx` means disabled. The two keys nearest the center of the keyboard are the media keys on the base layers.

## QWERTY base layer

The QWERTY layout is the normal typing layer.

```text
 ,-----------------------------------------.                    ,-----------------------------------------.
 | ESC  |   1  |   2  |   3  |   4  |   5  |                    |   6  |   7  |   8  |   9  |   0  |  -   |
 |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 |  `   |   Q  |   W  |   E  |   R  |   T  |                    |   Y  |   U  |   I  |   O  |   P  | Bspc |
 |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 | Tab  |   A  |   S  |   D  |   F  |   G  |-------.    ,-------|   H  |   J  |   K  |   L  |   ;  |  '   |
 |------+------+------+------+------+------|  PLAY |    | MUTE  |------+------+------+------+------+------|
 |LShift|   Z  |   X  |   C  |   V  |   B  |-------|    |-------|   N  |   M  |   ,  |   .  |   /  |RShift|
 `-----------------------------------------/       /     \      \-----------------------------------------'
           | LGUI | LAlt | LCtrl|Symbl | /Enter  /       \Space \  |Mod | RCtrl | RAlt | RGUI |
           |      |      |      |      |/       /         \      \ |      |       |      |      |
           `----------------------------------'           '------''----------------------------'
```

The left thumb row is listed from the outside toward the center; the right thumb row is listed from the center outward. `GUI` is Command on macOS and the Windows/Super key on Windows and Linux.

## GAME base layer

GAME keeps the same main typing layout as QWERTY, with these thumb and right-shift changes:

```text
 ,-----------------------------------------.                    ,-----------------------------------------.
 | ESC  |   1  |   2  |   3  |   4  |   5  |                    |   6  |   7  |   8  |   9  |   0  |  -   |
 |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 |  `   |   Q  |   W  |   E  |   R  |   T  |                    |   Y  |   U  |   I  |   O  |   P  | Bspc |
 |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 | Tab  |   A  |   S  |   D  |   F  |   G  |-------.    ,-------|   H  |   J  |   K  |   L  |   ;  |  '   |
 |------+------+------+------+------+------|  PLAY |    | MUTE  |------+------+------+------+------+------|
 |LShift|   Z  |   X  |   C  |   V  |   B  |-------|    |-------|   N  |   M  |   ,  |   .  |   /  |Sft/Ent|
 `-----------------------------------------/       /     \      \-----------------------------------------'
           | LGUI | LAlt | LCtrl|Symbl | /Space  /       \Space \  |Mod | RCtrl | RAlt |Alt+Spc|
           |      |      |      |      |/       /         \      \ |      |       |      |      |
           `----------------------------------'           '------''----------------------------'
```

The left inner thumb key sends Space instead of Enter. The right outer thumb key sends Alt+Space. The far-right bottom-row key is Space Cadet: hold for Right Shift, tap for Enter.

GAME base layer is selected using the left enocder dial. Use the same controls to return to QWERTY.

## Symbl: symbols and function keys

Hold Symbl to use this layer.

```text
 ,-----------------------------------------.                    ,-----------------------------------------.
 |  --  |  F1  |  F2  |  F3  |  F4  |  F5  |                    |  F6  |  F7  |  F8  |  F9  | F10  | F11  |
 |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 |  `   |   1  |   2  |   3  |   4  |   5  |                    |   6  |   7  |   8  |   9  |   0  | F12  |
 |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 |  --  |   ! |   @ |   # |   $ |   %      |-------.    ,-------|   ^  |   &  |   *  |   (  |   )  | PIPE |
 |------+------+------+------+------+------|  --   |    |  --   |------+------+------+------+------+------|
 |  --  |   = |   - |   + |   { |   }      |-------|    |-------|   [  |   ]  |   ;  |   :  |   \  |  --  |
 `-----------------------------------------/       /     \      \-----------------------------------------'
            | GUI+J|  --  |  --  |  --  | / --    /       \  --  \  |  --  |  --  |  --  |  --  |
            |      |      |      |      |/       /         \      \ |      |      |      |      |
            `----------------------------------'            '------''----------------------------'
```

The two center media keys (Play/Pause and Mute) are transparent on Symbl, so they keep their base-layer actions. The leftmost thumb key sends GUI+J; the other thumb keys are transparent.

## Mod: navigation and editing

Hold Mod to access navigation, editing, and word movement.

```text
 ,-----------------------------------------.                    ,-----------------------------------------.
 |  --  |  --  |  --  |  --  |  --  |  --  |                    |  --  |  --  |  --  |  --  |  --  |  --  |
 |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 |  --  | Ins  | Pscr | Menu |  xx  |  xx  |                    | PgUp | PWord|  Up  | NWord| C-Bsp| Bspc |
 |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 |  --  | LAlt | LCtrl| Shift|  xx  | Caps |-------.    ,-------| PgDn | Left | Down | Right| Del  | Home |
 |------+------+------+------+------+------|  --   |    |  --   |------+------+------+------+------+------|
 |  --  | Undo |  Cut | Copy |Paste |  xx  |-------|    |-------|  xx  | LStrt|  xx  | LEnd |  xx  |  --  |
 `-----------------------------------------/       /     \      \-----------------------------------------'
            |  --  |  --  |  --  |  --  | /Enter  /       \ --  \  |  --  |  --  |  --  |  --  |
            |      |      |      |      |/       /         \      \ |      |      |      |      |
            `----------------------------------'           '------''----------------------------'
```

Transparent keys inherit their base-layer action. The two center media keys are transparent on Mod, so they keep Play/Pause and Mute. The left inner thumb key sends Enter.

### Word and line movement

Word movement adapts to the modifier-swap setting:

- With normal modifiers: Previous/Next Word sends Ctrl+Left / Ctrl+Right.
- With Mac mode enabled: Previous/Next Word sends Alt+Left / Alt+Right.
- Line Start/Line End sends Home / End normally.
- In Mac mode, Line Start/Line End sends Command+Left / Command+Right.

The Mod layer also has the standard arrow keys, Page Up/Down, Home, End, Delete, Backspace, and Ctrl+Backspace.

## Adjust: settings and controls

Hold Symbl and Mod together to access Adjust. The following controls are assigned:

```text
 ,-----------------------------------------.                    ,-----------------------------------------.
 |  xx  |  xx  |  xx  |  xx  |  xx  |  xx  |                    |  xx  |  xx  |  xx  |  xx  |  xx  |  xx  |
 |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 | BOOT |  xx  |QWERTY|  xx  | GAME |  xx  |                    |  AC  | ASFT |  xx  |  xx  |  xx  |  xx  |
 |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 | CAPS |  xx  | MAC  |  xx  | SPD- | SPD+ |------.      ,------|  xx  | VOL- | MUTE | VOL+ |  xx  |  xx  |
 |------+------+------+------+------+------|  xx  |      |  xx  |------+------+------+------+------+------|
 | RGB  | EFF+ | HUE+ | BRT+ | BRT- |  xx  |------|      |------|  xx  | PREV | PLAY | NEXT |  xx  |  xx  |
 `-----------------------------------------/     /       \      \-----------------------------------------'
           |  --  |  --  |  --  |  --  |  /  -- /         \  --  \  |  --  |  --  |  --  |  --  |
           |      |      |      |      |/      /           \      \ |      |      |      |      |
           `----------------------------------'             '------''----------------------------'
```

`BOOT` reboots the connected half into its bootloader; it does not flash firmware by itself. The center media-key positions are disabled on Adjust.

## Modifier and operating-system mode

`CG_TOGG` in Adjust swaps Control and GUI on both sides. This keymap treats that swap as Mac mode and Adjusts the word/line navigation shortcuts accordingly. The master OLED shows `MAC` when the swap is enabled.

The swap is a QMK keyboard setting and is retained by QMK's configuration storage. If modifier behavior feels wrong after switching computers, toggle it from Adjust and check the OLED indicator.

## Encoders

The Sofle has two rotary encoders. In this keymap:

- **Left encoder:** normally volume down when turned clockwise, volume up when turned counterclockwise. Pressing the encoder mutes audio.
- **Right encoder:** on either base layer, turn in either direction to switch between QWERTY and GAME.
- **While Symbl is held:** the right encoder sends Up/Down; the left encoder sends Previous Track/Next Track (clockwise/counterclockwise respectively).

The two base layers cycle between only QWERTY and GAME, so either direction toggles to the other layer.

## OLED displays

Both OLEDs are rotated for the Sofle's narrow display orientation.

- The **USB/master half** shows Caps Lock, autocorrect, Auto Shift, and Mac-mode status.
- The **other half** shows a layout indicator, active layer, and a WPM speedometer. The layout indicator shows `Qwrty` or `Game` on a base layer and `Mod` while a momentary layer is active.
- The displays fade and time out after about 30 seconds; typing or using the keyboard wakes them.

Some OLED labels are abbreviated to fit: `Qwrty`, `Game`, `Symbl`, `Mod`, and `Adjst`.

## Built-in features

- **Autocorrect:** enabled in the firmware and toggled from Adjust. Its current state is shown on the master OLED.
- **Auto Shift:** starts disabled. Toggle it from Adjust; the configured Auto Shift timeout is 250 ms. Its state is shown on the master OLED.
- **Caps Lock:** available on Mod and Adjust.
- **Caps Word:** the feature is included in the build, but this keymap does not currently assign it a dedicated toggle key.
- **RGB Matrix:** toggle the lighting, change effects, Adjust hue, brightness, and speed from Adjust.
- **WPM:** enabled and displayed on the slave OLED.

## Flashing and updating firmware

### Build

The physical keyboard uses Elite Pi (RP2040) controllers, even though the Sofle Rev1 metadata describes a Pro Micro. Build with the Elite Pi converter:

```sh
qmk compile -kb sofle/rev1 -km maverickgnat -e CONVERT_TO=elite_pi -j 0
```

The resulting firmware is `.build/sofle_rev1_maverickgnat_elite_pi.uf2`. Do not use a plain AVR build; its `.hex` file is not flashable on the Elite Pi.

### Flash each half

Keep the TRRS cable disconnected while flashing. Connect only one half to USB at a time:

1. Connect the half directly to the computer over USB.
2. Double-tap the hardware reset button beside the TRRS jack.
3. When the `RPI-RP2` drive appears, copy the `.uf2` firmware file to it.
4. Wait for the drive to disappear and the half to restart.
5. Repeat for the other half.

For new controllers, or if handedness has been cleared, initialize each half with its side-specific target so the left/right identity is written to EEPROM:

```sh
make sofle/rev1:maverickgnat:uf2-split-left CONVERT_TO=elite_pi
make sofle/rev1:maverickgnat:uf2-split-right CONVERT_TO=elite_pi
```

Run the left target with the left half connected and the right target with the right half connected. These targets wait for the corresponding half in bootloader mode and deploy the firmware. After both halves are flashed, disconnect USB before reconnecting the TRRS cable; then connect USB to the half you want to act as master.

Never connect or disconnect the TRRS cable while the keyboard is powered.

## Quick troubleshooting

- **The halves do not communicate:** unplug USB, check the TRRS cable, then reconnect USB. Confirm that each half was flashed with the correct side-specific firmware if handedness was reset.
- **The keyboard does not appear as a drive:** double-tap the reset button again and wait for `RPI-RP2`.
- **The firmware does not build for the board:** verify that the build includes `CONVERT_TO=elite_pi`.
- **Wrong base layer or modifiers:** use Adjust to select QWERTY/GAME or toggle Mac mode, then check the OLED status.
