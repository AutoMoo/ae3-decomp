# expat 1.95.8

The game contains expat 1.95.8, the XML parser (the version string `expat_1.95.8` and `xmlparse.c` are in the
executable). These are the unmodified library sources from the official libexpat repository
(github.com/libexpat/libexpat, tag `R_1_95_8`, `expat/lib`), under the MIT license (see `COPYING`), plus an
`expat_config.h` with expat's default options for a little-endian target (written for this project), except
`XML_DTD`: the game's expat was built without DTD support. Its parser structure is one pointer smaller
(`XML_N_STATES` 3, not 4), and with `XML_DTD` left out every located expat function that differed before matches
and none is lost.
Compiled with EE GCC 3.2 build 030926 (`build.compiler`) and `-O2 -G8 -DHAVE_EXPAT_CONFIG_H` (`build.flags`: the
game reads expat's small keyword arrays, such as `KW_DOCTYPE`, through `$gp`, so they were in small data; with `-G8`
nothing that matched before is lost), the functions listed in
`config/symbol_addrs.txt` as expat are byte-identical to the game's (found with `tools/match_library.py`, all within
one block of the executable, checked by `tools/build.sh`). `xmltok_impl.c` and `xmltok_ns.c` are included by
`xmltok.c` and not compiled on their own (`build.skip`).

Left out as ambiguous: three pairs of functions that compile to identical code (`initScanProlog` /
`initScanPrologNS`, `initScanContent` / `initScanContentNS`, `XmlParseXmlDecl` / `XmlParseXmlDeclNS`), since a match
cannot tell which of the two the game's function is.
