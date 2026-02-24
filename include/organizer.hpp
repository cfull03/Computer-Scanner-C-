#pragma once

#include "file_info.hpp"
#include "folder_info.hpp"
#include <vector>

enum class SortFilesBy {
    Size,
    Name,
    Type,
    Path
};

enum class SortFoldersBy {
    Size,
    Name,
    Path
};

void sortFiles(std::vector<FileInfo>& files, SortFilesBy by);

void sortFolders(std::vector<FolderInfo>& folders, SortFoldersBy by);
