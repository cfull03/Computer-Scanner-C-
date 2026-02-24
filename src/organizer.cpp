#include "../include/organizer.hpp"

#include <algorithm>
#include <cctype>
#include <string>

namespace {

bool lessIgnoreCase(const std::string& a, const std::string& b) {
    const auto end = std::min(a.size(), b.size());
    for (std::size_t i = 0; i < end; ++i) {
        const char ca = static_cast<char>(std::tolower(static_cast<unsigned char>(a[i])));
        const char cb = static_cast<char>(std::tolower(static_cast<unsigned char>(b[i])));
        if (ca != cb) return ca < cb;
    }
    return a.size() < b.size();
}

}  // namespace

void sortFiles(std::vector<FileInfo>& files, SortFilesBy by) {
    switch (by) {
        case SortFilesBy::Size:
            std::sort(files.begin(), files.end(),
                      [](const FileInfo& a, const FileInfo& b) { return a.fileSize < b.fileSize; });
            break;
        case SortFilesBy::Name:
            std::sort(files.begin(), files.end(),
                      [](const FileInfo& a, const FileInfo& b) { return lessIgnoreCase(a.fileName, b.fileName); });
            break;
        case SortFilesBy::Type:
            std::sort(files.begin(), files.end(),
                      [](const FileInfo& a, const FileInfo& b) { return lessIgnoreCase(a.fileType, b.fileType); });
            break;
        case SortFilesBy::Path:
            std::sort(files.begin(), files.end(),
                      [](const FileInfo& a, const FileInfo& b) { return lessIgnoreCase(a.filePath, b.filePath); });
            break;
    }
}

void sortFolders(std::vector<FolderInfo>& folders, SortFoldersBy by) {
    switch (by) {
        case SortFoldersBy::Size:
            std::sort(folders.begin(), folders.end(),
                      [](const FolderInfo& a, const FolderInfo& b) { return a.folderSize < b.folderSize; });
            break;
        case SortFoldersBy::Name:
            std::sort(folders.begin(), folders.end(),
                      [](const FolderInfo& a, const FolderInfo& b) { return lessIgnoreCase(a.folderName, b.folderName); });
            break;
        case SortFoldersBy::Path:
            std::sort(folders.begin(), folders.end(),
                      [](const FolderInfo& a, const FolderInfo& b) { return lessIgnoreCase(a.folderPath, b.folderPath); });
            break;
    }
}
