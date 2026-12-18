```cpp // column_store_engine.h - Header file for Column Store Engine

#ifndef COLUMN_STORE_ENGINE_H
#define COLUMN_STORE_ENGINE_H

#include <vector>
#include <string>
#include <memory>
#include <stdexcept>

// Define error codes
enum class ColumnStoreEngineError {
    UNEXPECTED_ERROR,
    IO_ERROR,
    COMPRESSION_ERROR,
    DECOMPRESSION_ERROR,
    INVALID_DATA
};

// Exception class for Column Store Engine
struct ColumnStoreEngineException : public std::runtime_error {
    ColumnStoreEngineException(const std::string& msg) : std::runtime_error(msg) {}
};

// Core interface for Column Store Engine
class ColumnStoreEngine {
public:
    ColumnStoreEngine() = default;
    virtual ~ColumnStoreEngine() = default;

    // Initialize the engine
    virtual void init() = 0;

    // Add data to the storage
    virtual void addData(const std::vector<std::string>& data) = 0;

    // Perform a vectorized scan on the data
    virtual std::vector<std::string> scan(const std::vector<std::string>& columns) = 0;

    // Compress the data
    virtual void compress() = 0;

    // Decompress the data
    virtual void decompress() = 0;

    // Get the error status
    virtual ColumnStoreEngineError getErrorStatus() const = 0;
};

#endif // COLUMN_STORE_ENGINE_H
``