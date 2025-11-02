#include "seed_phrase_generator.cpp"
#include <iostream>

int main() {
    std::string SeedPhrase = GenSeedPhrase("../data/words.txt");
    std::cout << SeedPhrase;
}