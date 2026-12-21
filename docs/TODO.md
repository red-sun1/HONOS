Do i really need sdl3? actually could implement a hotkey backend using it so user can input a controller press or a keyboard press since PAD::IS_CONTROL_PRESSED is quite different from gtav
Fix drain ocean, kinda put it with a native i assumed would work and left it
Instead of using findwindow to get the hwnd of the menu window, logger etc use the get_process instead.
Have menu be scaleable (like change font size and all to make smaller/bigger since i use a 4k monitor)
Keep or remove feature_bindings.hpp? also should probably split up bindings instead of batching in one huge file
make natives accesible to lua interface. (plus script globals and locals later)
Make logger toggleable to show

ADD ISSUE FORMATS
- FEATURE REQUEST
- BUG REPORT