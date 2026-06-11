# quickcpplib - Common building blocks C++ 14 - 23 library

This is a `build2` package repository for
[`quickcpplib`](https://github.com/ned14/quickcpplib), a library of common
building blocks for low-level C++ 14 - 23 libraries (used by `outcome`,
`llfio`, and other ned14 libraries).

This file contains setup instructions and other details that are more
appropriate for development rather than consumption. If you want to use
`quickcpplib` in your `build2`-based project, then instead see the accompanying
[`PACKAGE-README.md`](libquickcpplib/PACKAGE-README.md) file.

Note that upstream does not make versioned releases. The package follows
upstream master branch snapshots using the `0.0.Z` versioning scheme where
each consecutive packaged snapshot increments `Z`.

The development setup for `quickcpplib` uses the standard `bdep`-based
workflow. For example:

```
git clone --recurse-submodules .../quickcpplib.git
cd quickcpplib

bdep init -C @gcc cc config.cxx=g++
bdep update
bdep test
```
