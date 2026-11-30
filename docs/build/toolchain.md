# Toolchain

Not identified yet. What the executable shows:

- Sony SDK libraries of version 3.0.x (library version strings such as `PsIIlibmc 3020`).
- `.eh_frame` and `.jcr` sections, which point to a GCC 3.x based compiler.
- C++ (`.ctors` / `.dtors`) and VU microcode (`.vutext` and `.DVP.overlay.*` sections).

Next step: compile small, clearly identified functions with candidate GCC 3.x EE compilers and flags until the output
matches byte for byte. Record every candidate tried here, including the ones that did not match.
