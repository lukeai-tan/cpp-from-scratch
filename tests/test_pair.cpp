#include <mini/utility/pair.hpp>

int main() {
    // Build smoke check only: Pair's behavior is still unimplemented.
    [[maybe_unused]] mini::Pair<int, double> pair;

    // TODO: Check that default construction value-initializes both members.
    // TODO: Check two-value construction with different element types.
    // TODO: Check copying, moving, and equality as you implement them.
    // Return a nonzero exit code on failure so CTest reports it in all builds.
}
