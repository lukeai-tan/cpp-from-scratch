# cpp-from-scratch

Learning modern C++ by building containers, smart pointers, algorithms, and utilities from scratch.

This is an educational project. Each implementation will include examples, tests, and notes explaining the design choices and lessons learned.

## First milestone

- [ ] `Pair<T, U>` — templates
- [ ] `Array<T, N>` — non-type template parameters
- [ ] `UniquePtr<T>` — RAII and move semantics
- [ ] `Optional<T>` — object lifetime
- [ ] `String` — dynamic memory and the Rule of Five

## Roadmap

After the first milestone: `Vector`, iterators, `SharedPtr`, linked lists, hash maps, generic algorithms, and advanced utilities.

Use the `mini` namespace for implementations. Keep focused language experiments in `playground/` and learning notes in `docs/`.

## Learning workflow

1. Understand the standard component's interface and behavior.
2. Design and implement a small, useful subset.
3. Test normal cases, edge cases, copying, moving, and destruction.
4. Compare behavior with the standard library.
5. Document limitations and lessons learned.
