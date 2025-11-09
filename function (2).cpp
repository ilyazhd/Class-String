#define _CRT_SECURE_NO_WARNINGS
#include "header.h"


String::String() : word(nullptr), length(0) {}

String::String(const char* str) {
    if (str) {
        length = std::strlen(str);
        word = new char[length + 1];
        std::strcpy(word, str);
    }
    else {
        word = nullptr;
        length = 0;
    }
}

String::String(const String& rhs) {
    length = rhs.length;
    word = new char[length + 1];
    std::strcpy(word, rhs.word);
}

String::~String() {
    delete[] word;
}

String* String::clone() const {
    if (!word) {
        return new String();
    }
    return new String(word);
}

String& String::operator = (const String& rhs) {
    if (this != &rhs) {
        delete[] word;
        length = rhs.length;
        word = new char[length + 1];
        std::strcpy(word, rhs.word);
    }
    return *this;
}

String String::operator + (const String& rhs) {
    char* newWord = new char[length + rhs.length + 1];
    std::strcpy(newWord, word);
    std::strcat(newWord, rhs.word);
    String result(newWord);
    delete[] newWord;
    return result;
}

String String::operator + (const char* str) {
    String result(str);
    result = *this + result;
    return result;
}

String& String::operator +=(const String& rhs) {
    *this = *this + rhs;
    return *this;
}

String& String::operator +=(const char* str) {
    *this = *this + str;
    return *this;
}

bool String::operator == (const String& rhs) {
    return this == &rhs; 
}

bool String::operator != (const String& rhs) {
    return this != &rhs;
}

bool String::operator < (const String& rhs) {
    return length < rhs.length;
}

bool String::operator > (const String& rhs) {
    return length > rhs.length;
}


void String::swap(String& rhs) {
    String temp;
    temp = rhs;
    rhs = *this;
    *this = temp;
}


size_t String::size() {
    return length;
}


void String::erase(size_t pos, size_t count) {
    if (!word || pos >= length) {
        return;
    }
    if (pos + count > length) {
        count = length - pos;
    }

    for (size_t i = pos; i + count <= length; ++i) {
        word[i] = word[i + count];
    }

    length -= count;
    word[length] = '\0';
}

std::ostream& operator <<(std::ostream& os, const String& rhs) {
    if (rhs.word) {
        os << rhs.word << '\n';
    }
    return os;
}

char& String::operator [] (size_t index) {
    return word[index];
}
