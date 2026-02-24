#include "../include/computer_scanner.hpp"

#include <filesystem>
#include <iostream>
#include <string>
#include <vector>

ComputerScanner::ComputerScanner(const std::string& rootDirectory)
    : rootDirectory(rootDirectory) {
    scan();
}

ComputerScanner::~ComputerScanner() = default;

void ComputerScanner::scan() {
    const std::filesystem::path root(rootDirectory);

    if (!std::filesystem::exists(root)) {
        std::cerr << "Error: Directory does not exist: " << rootDirectory << '\n';
        return;
    }

    if (!std::filesystem::is_directory(root)) {
        std::cerr << "Error: Not a directory: " << rootDirectory << '\n';
        return;
    }

    for (const auto& entry : std::filesystem::directory_iterator(root)) {
        const auto& p = entry.path();
        if (std::filesystem::is_regular_file(p)) {
            FileInfo info;
            info.fileName = p.filename().string();
            info.filePath = p.string();
            info.fileType = p.extension().string();
            try {
                info.fileSize = static_cast<FileSize>(std::filesystem::file_size(p));
            } catch (...) {
                info.fileSize = 0;
            }
            files.push_back(std::move(info));
        } else if (std::filesystem::is_directory(p)) {
            FolderInfo info;
            info.folderName = p.filename().string();
            info.folderPath = p.string();
            info.folderSize = 0;  // flat scan: not computed
            folders.push_back(std::move(info));
        }
    }
}

const std::vector<FileInfo>& ComputerScanner::getFiles() const {
    return files;
}

const std::vector<FolderInfo>& ComputerScanner::getFolders() const {
    return folders;
}

int ComputerScanner::getFileCount() const {
    return static_cast<int>(files.size());
}

int ComputerScanner::getFolderCount() const {
    return static_cast<int>(folders.size());
}

const std::string& ComputerScanner::getRootDirectory() const {
    return rootDirectory;
}