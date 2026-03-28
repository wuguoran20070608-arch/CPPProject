#include <array>
#include <cctype>
#include <iostream>

enum class Category { kWhitespace, kDigits, kLetters, kPunct, kOther, kCount };

int main() {
  std::array<int, static_cast<size_t>(Category::kCount)> counts{};

  std::cout << "Enter text for analysis, and type @ to terminate input.\n";

  char ch = '\0';
  while (std::cin.get(ch) && ch != '@') {
    const unsigned char uch = static_cast<unsigned char>(ch);

    if (std::isalpha(uch)) {
      ++counts[static_cast<size_t>(Category::kLetters)];
    } else if (std::isspace(uch)) {
      ++counts[static_cast<size_t>(Category::kWhitespace)];
    } else if (std::isdigit(uch)) {
      ++counts[static_cast<size_t>(Category::kDigits)];
    } else if (std::ispunct(uch)) {
      ++counts[static_cast<size_t>(Category::kPunct)];
    } else {
      ++counts[static_cast<size_t>(Category::kOther)];
    }
  }

  std::cout << "Whitespace: " << counts[static_cast<size_t>(Category::kWhitespace)] << "\n"
            << "Digits: " << counts[static_cast<size_t>(Category::kDigits)] << "\n"
            << "Letters: " << counts[static_cast<size_t>(Category::kLetters)] << "\n"
            << "Punctuation: " << counts[static_cast<size_t>(Category::kPunct)] << "\n"
            << "Other: " << counts[static_cast<size_t>(Category::kOther)] << "\n";

  return 0;
}