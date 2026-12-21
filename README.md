# Personal C++ Game Development Projects

Two independent personal C++ projects by Maa'n Harahsheh explore game-development techniques. These are time-based keyboard movement in SDL3 and the board representation and rotation indices for tetromino pieces.

![SDL3 keyboard movement experiment with a white player square on a blue background](docs/previews/keyboard-movement.png)

## Experiment index

| Project | Description | Concepts demonstrated | Status |
|---|---|---|---|
| [SDL3 keyboard movement](sdl3-keyboard-movement) | Move a player using keyboard state and elapsed time. | Frame timing and keyboard input | Arrow movement, boundary clamping and Escape checked with injected inputs |
| [Tetromino board](tetromino-board-prototype) | Initialize a 12 × 18 board and inspect seven piece definitions. | Board layout and rotation indices | Initialization and exit observed |

## Run an experiment

On Windows, install Visual Studio's Desktop development with C++ workload, MSVC v145 and a Windows SDK. For the keyboard-movement project, also install the SDL3 development package for Visual C++. Set `SDL3_ROOT` to the extracted package containing `include/SDL3` and `lib/x64`. Use Developer PowerShell from the repository root:

```powershell
$env:SDL3_ROOT = Read-Host 'Full path to the extracted SDL3 Visual C++ SDK'
$env:PATH = "$(Join-Path $env:SDL3_ROOT 'lib/x64');$env:PATH"
msbuild 'sdl3-keyboard-movement/my_first_cPP_game.sln' /p:Configuration=Debug /p:Platform=x64
msbuild 'tetromino-board-prototype/Tetris.slnx' /p:Configuration=Debug /p:Platform=x64
```

Open either solution in Visual Studio from the same shell and choose Ctrl+F5. The movement exercise shows a square. Use the arrow keys to move it to the window boundary and Escape to quit. The board exercise initializes its 12 × 18 field and seven pieces, then exits. It has no window or gameplay loop. It builds without SDL; only the keyboard movement project needs the SDL SDK. Tiled is needed only to inspect the companion map.

## Run the board prototype on its own

In x64 Developer PowerShell with Visual Studio’s C++ workload, build the solution and launch the console executable from this repository root.

```powershell
msbuild 'tetromino-board-prototype/Tetris.slnx' /p:Configuration=Debug /p:Platform=x64
& '.\tetromino-board-prototype\x64\Debug\Tetris.exe'
$LASTEXITCODE
```

The console exits with code 0. A separate verification checked all 216 board cells, the four blocks in each piece and the rotation indexes. The project has no interactive controls or rendered playfield.

## Map resources

A companion Tiled map uses a 30 × 20 grid of 32-pixel tiles. The map file matches the platformer’s map byte-for-byte. The separate local Tiled workspace supplies all five tile images. Neither executable loads the map.


## Tiled companion files

The optional map and tileset are separate Tiled resources. Neither program needs them. Open `smallmap.tmx` in Tiled to inspect the tileset. Keep the map, tileset, its images folder and the adjacent tiles folder together. The two panel tiles use different artwork. The standalone map opened in Tiled 1.12.2 and rendered identically to the original layout. The SDL movement window was captured from a verified build; the original loop also responded to deterministic arrow input and stopped at the right boundary. Physical keyboard input was not tested. The second experiment initializes board storage and piece data, then exits.

## Author

Maa'n Harahsheh.

## License

The [MIT License](LICENSE) covers the author's implementations in `sdl3-keyboard-movement/main.cpp` and `tetromino-board-prototype/Tetris/main.cpp`. The grant applies to original code authored by Maa'n Harahsheh. Third-party libraries, images, artwork, audio and other externally supplied materials retain their own terms.
