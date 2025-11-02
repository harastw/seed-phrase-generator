#include "../src/seed_phrase_generator.hpp"
#include <cassert>
#include <set>
#include <iostream>

void test_word_count() {
    const int word_count = 25;
    const char* test_words = "1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16 17 18 19 20 21 22 23 24 25";
    auto res = FileToWords(test_words);
    assert(res.size() == word_count);
    std::cout << "✓ phrase length correct\n";
}


int main() {
    test_word_count();
    std::cout << "All tests passed.\n";
}