#pragma once

#include <string>
#include <vector>

#include "file_info.hpp"

using FolderSize = std::size_t;

struct FolderInfo {
    std::string folderName;
    std::string folderPath;
    FolderSize folderSize{};
    std::vector<FileInfo> files;
};
