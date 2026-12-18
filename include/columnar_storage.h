```cpp // columnar_storage.h - Header file for Columnar Storage

#ifndef COLUMNAR_STORAGE_H
#define COLUMNAR_STORAGE_H

#include <vector>
#include <string>
#include <memory>
#include <stdexcept>

// Define error codes
enum class ColumnarStorageError {
    UNEXPECTED_ERROR,
    IO_ERROR,
    COMPRESSION_ERROR,
    DECOMPRESSION_ERROR,
    INVALID_DATA
};

// Exception class for Columnar Storage
struct ColumnarStorageException : public std::runtime_error {
    ColumnarStorageException(const std::string& msg) : std::runtime_error(msg) {}
};

// Core interface for Columnar Storage
class ColumnarStorage {
public:
    ColumnarStorage() = default;
    virtual ~ColumnarStorage() = default;

    // Add data to the storage
    virtual void addData(const std::vector<std::string>& data) = 0;

    // Compress the data
    virtual void compress() = 0;

    // Decompress the data
    virtual void decompress() = 0;

    // Get the error status
    virtual ColumnarStorageError getErrorStatus() const = 0;
};

#endif // COLUMNAR_STORAGE_H
``