#ifndef HEADER_H
#define HEADER_H
#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>

class String
{
private:
    char* word;
    int32_t length;
public:
    String();
    String(const char* str);
    String(const String& rhs);
    ~String();

    String* clone() const;

    String& operator = (const String& rhs);

    String operator + (const String& rhs);
    String operator + (const char* str);

    String& operator +=(const String& rhs);
    String& operator +=(const char* str);

    bool operator == (const String& rhs);
    bool operator != (const String& rhs);
    bool operator <  (const String& rhs);
    bool operator >  (const String& rhs);

    void swap(String& rhs);

    size_t size();

    void erase(size_t pos, size_t count);

    friend std::ostream& operator <<(std::ostream& os, const String& rhs);

    char& operator [] (size_t index);

};

// == != < > 
// size , 


#endif // !HEADER_H

