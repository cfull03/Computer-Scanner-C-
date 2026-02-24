#pragma once

#include <string>

using FileSize = std::size_t;

struct FileInfo {
    std::string fileName;
    std::string filePath;
    std::string fileType;
    FileSize fileSize{};
};