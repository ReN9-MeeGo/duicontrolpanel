# Matching build of duicontrolpanel 0.14.7.1+0m7 (Harmattan PR1.3)

The source around this directory is Nokia's own, from the PR1.2 source DVD. It has the version of
the PR1.3 packages, and nothing in it is changed. Built with the Madde gcc 4.4.1 it gives the
same code as the five binaries on the N9: `duicontrolpanel.launch`, `duicontrolpanel-briefsupplier`,
`libduicontrolpanel.so.0.9.0`, `libqml.so` and `libdeclarative.so`.

    make all-targets                          # build and compare everything
    make T=launch link check                  # one target, see targets/
    bash tools/cmpfiles.sh PKG/duicontrolpanel_*   # the installed files that are not code

Build facts:

- `-O2 -fno-omit-frame-pointer -fno-strict-overflow`, `-fPIC` for the libraries. `.launch` is a
  meegotouch-boostable program: `-fPIC -fvisibility=hidden -pie -rdynamic`. briefsupplier is a
  plain program.
- The packages were built with `CONFIG += debug`: `Q_ASSERT` is active and connect() records
  file and line.
- `MEEGO` is not defined, so `FREE_ORIENTATION` is off and libsysinfo is used.
  `SHEET_ORIENTATION_FIX` is on.
- `gen/` has what `m-servicefwgen` and `qdbusxml2cpp` write during qmake. It was made with
  m-servicefwgen from libmeegotouch 0.25.10-1 and the Qt 4.7 qdbusxml2cpp.
- `compat/sysinfo.h` stands in for the libsysinfo header, which the SDK does not have.
- Two units need an extra header in front (`XFLAGS_*`) to get the operand order of a few compares.
  Without it the code is equivalent: the operands and the condition are swapped together.

Differences that stay:

- The sysroot path of the Qt headers in the assert strings has another length, so `.rodata` is
  8 to 32 bytes longer.
- moc's strings are in another order, because Nokia's moc was built by another compiler.
  `tools/mocdata.py` compares the decoded tables: they are equal.
- The C start-up code comes from another build of the toolchain (28 bytes in `.text`).

`tools/relcmp.py` compares every code word, the target of every call and literal, and the data
sections. Nothing here was run on a device.

Needed next to this repo, all settable on the make command line: the Madde SDK (`MADDE`), the
extracted PR1.3 packages (`PKGS`), the libraries to link with (`LIBDIRS`) and the headers of
libmeegotouch 0.25.10-1 (`MTHDRS`, made by `match/meegotouch-headers.sh` in meegotouchhome-pr13).

## NON_MATCHING

Bug fixes and other changes that do not match Nokia's binary are behind
`#ifdef NON_MATCHING`. It is off by default, and the matching build must stay
without it. The arm64 packages turn it on.
