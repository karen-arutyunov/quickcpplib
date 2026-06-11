# libquickcpplib - Common building blocks C++ library

This is a `build2` package for the
[`quickcpplib`](https://github.com/ned14/quickcpplib) C++ library. It
provides common building blocks for low-level C++ 14 - 23 libraries
(feature detection, spans, bitfields, spinlocks, ring buffer logging, a
lightweight unit test framework, and more), and is the base dependency of
the `outcome` and `llfio` libraries.


## Usage

To start using `libquickcpplib` in your project, add the following `depends`
value to your `manifest`, adjusting the version constraint as appropriate:

```
depends: libquickcpplib >= 0.0.1-a.0.1
```

Then import the library in your `buildfile`:

```
import libs = libquickcpplib%lib{quickcpplib}
```

And include its headers as, for example:

```c++
#include <quickcpplib/span.hpp>
```


## Importable targets

This package provides the following importable targets:

```
lib{quickcpplib}
```


## Configuration variables

This package does not provide any configuration variables.
