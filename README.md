# Unicon Programming

*Unicon Programming* is Brian Tiffin's book on the Unicon programming
language: the language, its data types and operators, the built-in
functions and keywords, and Unicon programs working with databases,
networks, graphics, threads and other languages. Copyright 2016-2019
Brian Tiffin, released under the GNU General Public License, version 3
or later (see `gpl-3.0.txt`).

The sources were written for Sphinx. They build with uscribe, the
documentation tool that ships with Unicon, as HTML and as a PDF.

## Building

The book needs Unicon with graphics, uscribe, and TeX Live for the PDF.
Many chapters show the output of their sample programs, so the build
runs them; graphics samples need an X display, such as `xvfb-run`.

```
make html pdf UNICON_SRC=/path/to/unicon
```

The HTML is in `build/html`, with `UniconProgramming.pdf` beside
`index.html`. `UNICON_SRC` names a Unicon source tree and puts its
`uni/icall` on the C include path for the examples that load C
functions. Samples that need other tools (COBOL, Lua, Ruby, TinyCC and
others) give a build warning when those tools are not installed.

## Publishing

`.github/workflows/pages.yml` installs Unicon from its dev packages,
built from master, then builds the book and publishes it to GitHub
Pages on every push to `main`. In the repository settings, set
Pages -> Source to GitHub Actions.

## Restored files

The book was restored from the Internet Archive's copies of
btiffin.users.sourceforge.net/up and unicon.sourceforge.io/up.
`RECOVERED.txt` lists the files rebuilt from the published pages,
because the archive has no copy of the files themselves.
