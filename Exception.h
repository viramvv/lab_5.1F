#pragma once
#include <string>
#include <exception>

class Exception : public std::exception {
protected:
    std::string message;
public:
    Exception(std::string msg) : message(msg) {}
    virtual const char* what() const noexcept override {
        return message.c_str();
    }
};

class MyException : public Exception {
public:
    MyException(std::string msg) : Exception(msg) {}
    virtual const char* what() const noexcept override {
        static std::string formatted;
        formatted = "MyException: " + message;
        return formatted.c_str();
    }
};