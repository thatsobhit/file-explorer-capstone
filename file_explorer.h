
#ifndef FILE_EXPLORER_H
#define FILE_EXPLORER_H

#include <string>

class FileExplorer {
public:
    void run();
private:
    void listFiles(const std::string &path);
    void navigate();
    void copyFile(const std::string&, const std::string&);
    void deleteFile(const std::string&);
    void createFile(const std::string&);
};

#endif
