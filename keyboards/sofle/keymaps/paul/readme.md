![SofleKeyboard default keymap](https://i.imgur.com/MZxVvm9.png)
![SofleKeyboard adjust layer](https://i.imgur.com/f5sKy0I.png)

# Default keymap for Sofle Keyboard

Layout in [Keyboard Layout Editor](http://www.keyboard-layout-editor.com/#/gists/76efb423a46cbbea75465cb468eef7ff) and [adjust layer](http://www.keyboard-layout-editor.com/#/gists/4bcf66f922cfd54da20ba04905d56bd4)

Features:

- Symmetric modifiers (CMD/Super, Alt/Opt, Ctrl, Shift)
- Various modes, can be switched (using Adjust layer and the selected one is stored in EEPROM.
- Modes for Qwerty and Colemak support
- Modes for Mac vs Linux/Win support -> different order of modifiers and different action shortcuts on the "UPPER" layer (the red one in the image). Designed to simplify transtions when switching between operating systems often.
- The OLED on master half shows selected mode and caps lock state and is rotated.
- Left encoder controls volume up/down/mute. Right encoder PGUP/PGDOWN.


# Building & flashing

```
qmk config user.keyboard=sofle
qmk compile -km paul
qmk flash sofle_rev1_paul.hex # double-press the reset button
```

## Generating layer images
```shell
magick -background black -fill white -font 'Hiragino-Sans-W6' -pointsize 72  label:③  -scale 32x32 -depth 1 three_logo.png
magick -background black -fill white -font 'Hiragino-Sans-W6' -pointsize 72  label:②  -scale 32x32 -depth 1 two_logo.png
magick -background black -fill white -font 'Hiragino-Sans-W6' -pointsize 72  label:①  -scale 32x32 -depth 1 one_logo.png
```
Then upload the image [here](https://joric.github.io/qle/) and copy the text box into `PROGMEM layer_logo`.

## Generating meta key images
Command, option and control were pretty easy:
```shell
magick -background black -fill white -font 'Apple-Symbols' -pointsize 18 -gravity west label:⌘ -gravity center -depth 1 -extent 32x16 command.png
magick -background black -fill white -font 'Apple-Symbols' -pointsize 18 -gravity west label:⌥ -gravity center -depth 1 -extent 32x16 option.png
magick -background black -fill white -font 'Apple-Symbols' -pointsize 18 -gravity west label:⌃ -gravity center -depth 1 -extent 32x16 control.png
```
You might think shift and caps lock would be similar, but with both Apple-Symbols and Hiragino-Sans, these commands generate a blank rectangle:
```shell
magick -background black -fill white -font 'Apple-Symbols' -pointsize 18 -gravity west label:⇧ -gravity center -depth 1 -extent 32x16 shift.png
magick -background black -fill white -font 'Apple-Symbols' -pointsize 18 -gravity west label:⇪ -gravity center -depth 1 -extent 32x16 caps_lock.png
```
So I hand-drew them in [Paintbrush](https://paintbrush.sourceforge.io). I also touched up command/gui to make it more symmetrical.
