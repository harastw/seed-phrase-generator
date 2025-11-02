#include "seed_phrase_generator.hpp"

uint32_t random_uniform(uint32_t upper_bound) {
    if (upper_bound < 2) {
        return 0;
    }

    uint32_t min = (UINT32_MAX - (UINT32_MAX % upper_bound)) % upper_bound;
    uint32_t r;

    do {
        randombytes_buf(&r, sizeof(r));
        r = le32toh(r);
    } while (r < min);

    return r % upper_bound;
}

std::string ReadFile(const char* path) { 
    std::ifstream t(path);
    if (!t.is_open()) {
        throw std::runtime_error("Cannot open file");
    }
    std::stringstream buffer;
    buffer << t.rdbuf();
    return buffer.str();;
}

std::vector<std::string> FileToWords(const std::string& text) {
    std::istringstream iss(text);
    std::vector<std::string> words{
        std::istream_iterator<std::string>(iss),
        std::istream_iterator<std::string>()
    };
    return words;
}

std::array<uint32_t, PHRASE_LENGTH> GenWordsIndexes(int count) {
    std::array<uint32_t, PHRASE_LENGTH> result;
    for (int i = 0; i < PHRASE_LENGTH; i++) {
        result[i] = random_uniform(count); 
    }
    return result;
}

std::string GenSeedPhrase(const char* path) {
    std::string result;
    auto file = ReadFile(path);
    auto words = FileToWords(file);
    std::array<uint32_t, PHRASE_LENGTH> indexes = GenWordsIndexes(words.size());
    std::vector<std::string> phrase;
    for (int i = 0; i < PHRASE_LENGTH; i++) {
        result += std::string(words[indexes[i]]);
        if (i < PHRASE_LENGTH - 1)
            result += " ";
    }
    return result;
}