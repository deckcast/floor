# The screens in the room

A screen is a TV or a projector with a small computer that runs [DeckCast Screen](https://github.com/deckcast/screen), for example a Raspberry Pi. Floor tells each screen what to show.

## Add a screen

1. Start Floor.
2. Start the screen. It must be in the same network. After some seconds it shows a code of 8 letters and digits.
3. In Floor, select **Add a screen**. Type the code and a name, for example "Bar screen".

The screen remembers Floor and needs no code at the next start. A new screen shows the video.

To replace a broken screen, add the new one with the name of the old one. It gets the same picture and layout.

If the screen shows no code, or Floor does not find the code:

- Look at the code again. It changes after 5 minutes.
- Permit Floor in the firewall of the computer. Floor uses TCP port 8651 and UDP port 5353.
- Some networks block the search. Then give the screen the address that the status bar of Floor shows, for example `BAR-PC:8651`.

## Select what a screen shows

Use the list below the picture of the screen. The picture is a sample: it shows the places, but it does not play the video.

| Choice | Contents |
| --- | --- |
| Video only | The video of the room |
| Venue name | The name from the panel "For all the screens" |
| Black | Nothing |

When there is no content, for example no video, the screen shows the venue name.

**Change** opens a dialog in which you can also remove the screen.

| Button | Function |
| --- | --- |
| Show the same on all | Sets one choice for all the screens |
| Black on all, End black | Makes all the screens black for a time. The choices do not change |
| Show the names | Shows its name on each screen for 10 seconds |

## Send a message

1. Type the message, or select a ready text.
2. Select the screen and the time.
3. Select **Show the message**. The message covers the picture until its time is over. **Remove the message** ends it earlier.

## Set the video

In "For all the screens", type the address of a stream, for example `udp://239.1.1.1:5000`, or select a file. The screens copy a file one time, then they play it in a loop. The second video plays while the first one is lost.

## Files

Floor keeps the choices, the key and the certificate in the folder `deckcast-floor/screens` in the DeckCast data folder of the user:

| System | Folder |
| --- | --- |
| Windows | `%LOCALAPPDATA%\DeckCast` |
| macOS | `~/Library/Application Support/DeckCast` |
| Linux | `~/.local/share/deckcast` |

Do not give the file with the key to other persons. When you remove the folder, you must add all the screens again.

## Options

| Option | Function |
| --- | --- |
| `--port N` | Uses a different port for the screens. The default is 8651 |
| `--guest-port N` | Uses a different port for the [phones of the guests](guests.md). The default is 8661 |
| `--dark`, `--light` | Starts in this mode |
| `--version`, `--licenses` | Writes the version or the licences |
