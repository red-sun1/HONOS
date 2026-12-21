Menu for GTA6 Vodka PC Port. Tested on 1.02 only. Menu will continue to be worked on until DEC 28. Will be back to work on it sometime in April/May for the real PC Port. I will have someone trusted be able to merge prs and review issues while im gone.

## Docs
Most if not all of the lua bindings can be found here. 
[Lua Documentation](docs/lua_documentation.md)
In the source they are found at [here](https://github.com/red-sun1/HONOS/blob/main/src/services/lua_manager/bindings)

[Todo List](docs/TODO.md)

## Using
Download the dll from unknowncheats or build your own here, use an injector like xenos or extreme injector to inject into vodka.exe
The menu will generate the default gui along with all its other data into %APPDATA%/TheGreenBandit/Honos

## Features
Lua gui for ultimate menu customization, supports loading images and displaying them in menu
Features are built way different than most bases. Will implement a search for them soon which is really easy.
Menu layout follows is based upon old legacy yimmenu for gtav. Right now its pretty messy tho but whatever
ImGui logger (couldnt get the alloc console working, guessing vodka hides it automatically because they use their own so this is easier)
Currently includes pretty basic in game features but that will be expanded.

## Contributing
Open a pull request, if everything works fine, and it follows the menu layout (snake_case, no clang formatting (ik i have some scattered everywhere but thats from me importing from my old projects) follow folder and file structure)
then your pr will be merged to the main codebase

## Building

to build, either run the build.bat and make sure you have cmake installed. Or have cmake installed, open command prompt and follow these steps
```
mkdir build
```
```
cd build
```
you shouldnt need this anymore but its here if needed
```
cmake .. -DCMAKE_POLICY_VERSION_MINIMUM=3.5
```

## Credits
-- 
-- 

