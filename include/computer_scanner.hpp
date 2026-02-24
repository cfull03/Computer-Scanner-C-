#pragma once

#include "file_info.hpp"
#include "folder_info.hpp"
#include <string>
#include <vector>

class ComputerScanner {
public:
    explicit ComputerScanner(const std::string& rootDirectory);
    ~ComputerScanner();

    void scan();

    const std::vector<FileInfo>& getFiles() const;
    const std::vector<FolderInfo>& getFolders() const;

    int getFileCount() const;
    int getFolderCount() const;
    const std::string& getRootDirectory() const;

private:
    std::vector<FileInfo> files;
    std::vector<FolderInfo> folders;
    std::string rootDirectory;
};