# Implementing Pair

Start in `include/mini/utility/pair.hpp`. The initial test only checks that the
header and template compile; it does not validate Pair behavior yet.

1. Add `first_type` and `second_type` aliases.
2. Add public `first` and `second` members with types `T` and `U`.
3. Make default construction value-initialize both members.
4. Add a constructor taking two values. Start with const references, then
   explore move-only types and forwarding later.
5. Decide whether compiler-generated copy and move operations are sufficient.
6. Add equality and test equal and unequal pairs.

Add checks to `tests/test_pair.cpp` as you complete each step. Compare results
with `std::pair`, including mixed types, strings, and eventually move-only types.
Record what you learn about initialization, templates, and object lifetime here.
