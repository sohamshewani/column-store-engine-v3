// main.cpp - Entry point for the column-store-engine

#include <iostream>
#include <vector>
#include "include/columnar_storage.h"
#include "include/vectorized_scan_engine.h"

int main() {
    // Example usage
    std::vector<std::string> columns = {"name", "age", "city"};
    std::vector<std::string> data = {
        "Alice,25,New York",
        "Bob,30,Los Angeles",
        "Charlie,22,Chicago"
    };

    columnar_storage::ColumnarStorage storage;
    storage.LoadData(columns, data);

    vectorized_scan_engine::VectorizedScanEngine scan_engine;
    auto result = scan_engine.Scan(storage, "age > 25");
    for (const auto& row : result) {
        for (const auto& value : row) {
            std::cout << value << " ";
        }
        std::cout << std::endl;
    }

    return 0;
}