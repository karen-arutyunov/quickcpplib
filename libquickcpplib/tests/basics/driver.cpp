#include <quickcpplib/algorithm/string.hpp>
#include <quickcpplib/span.hpp>
#include <quickcpplib/uint128.hpp>

#include <string>

#undef NDEBUG
#include <cassert>

int main ()
{
  using namespace QUICKCPPLIB_NAMESPACE;

  // uint128 arithmetic.
  //
  {
    integers128::uint128 a (1), b (2), c (3);
    assert (a + b == c);
  }

  // Hex string round trip (exercises the span-lite submodule wiring via
  // span.hpp).
  //
  {
    const unsigned char in[] = {0xde, 0xad, 0xbe, 0xef};
    std::string h (algorithm::string::to_hex_string (in, sizeof (in)));
    assert (h == "deadbeef");

    unsigned char out[sizeof (in)] = {};
    size_t n (
      algorithm::string::from_hex_string (out, sizeof (out),
                                          h.data (), h.size ()));
    assert (n == sizeof (in));
    assert (out[0] == 0xde && out[3] == 0xef);
  }
}
