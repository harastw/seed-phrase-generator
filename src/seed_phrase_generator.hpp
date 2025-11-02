#include <iostream>
#include <string>
#include <vector>
#include <random>
#include <array>
#include <fstream>
#include <sstream>
#include <iterator>
#include <algorithm>
#include <sodium.h>
#include <cstdint>
#include <stdexcept>

const int PHRASE_LENGTH = 25;

uint32_t random_uniform(uint32_t upper_bound);

std::string ReadFile(const char* path);

std::vector<std::string> FileToWords(const std::string& text);

std::array<uint32_t, PHRASE_LENGTH> GenWordsIndexes(int count);

std::string GenSeedPhrase(const char* path);