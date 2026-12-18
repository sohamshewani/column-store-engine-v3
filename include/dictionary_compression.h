```cpp // dictionary_compression.h - Header file for Dictionary Compression

#ifndef DICTIONARY_COMPRESSION_H
#define DICTIONARY_COMPRESSION_H

#include <vector>
#include <string>
#include <memory>
#include <stdexcept>

// Define error codes
enum class DictionaryCompressionError {
    UNEXPECTED_ERROR,
    IO_ERROR,
    COMPRESSION_ERROR,
    DECOMPRESSION_ERROR,
    INVALID_DATA
};

// Exception class for Dictionary Compression
struct DictionaryCompressionException : public std::runtime_error {
    DictionaryCompressionException(const std::string& msg) : std::runtime_error(msg) {}
};

// Core interface for Dictionary Compression
class DictionaryCompression {
public:
    DictionaryCompression() = default;
    virtual ~DictionaryCompression() = default;

    // Compress the data
    virtual void compress() = 0;

    // Decompress the data
    virtual void decompress() = 0;

    // Get the error status
    virtual DictionaryCompressionError getErrorStatus() const = 0;
};

#endif // DICTIONARY_COMPRESSION_H
``