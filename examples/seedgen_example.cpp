#include "seed_phrase_generator.cpp"

int main() {
    std::string SeedPhrase = GenSeedPhrase("../data/words.txt");
    std::cout << SeedPhrase;
}