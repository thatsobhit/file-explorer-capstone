
#include "file_explorer.h"
#include <iostream>
#include <filesystem>
#include <fstream>
#include <cstdio>

using namespace std;
namespace fs = std::filesystem;

void FileExplorer::run() {
    navigate();
}

void FileExplorer::listFiles(const string &path) {
    cout << "Listing: " << path << endl;
    for (auto &p : fs::directory_iterator(path))
        cout << (p.is_directory() ? "[DIR] " : "      ") << p.path().filename().string() << endl;
}

void FileExplorer::navigate() {
    string current = fs::current_path().string();
    while (true) {
        cout << "\nCurrent: " << current << "\nOptions:\n1. List\n2. Copy\n3. Delete\n4. Create\n5. Change Dir\n6. Exit\n> ";
        int c; cin >> c;
        if (c == 1) listFiles(current);
        else if (c == 2) {
            string s, d;
            cout << "Source: "; cin >> s;
            cout << "Dest: "; cin >> d;
            copyFile(s, d);
        }
        else if (c == 3) {
            string f;
            cout << "Delete file: "; cin >> f;
            deleteFile(f);
        }
        else if (c == 4) {
            string f;
            cout << "Create file: "; cin >> f;
            createFile(f);
        }
        else if (c == 5) {
            string d;
            cout << "Enter dir: "; cin >> d;
            if (fs::exists(d) && fs::is_directory(d)) current = d;
            else cout << "Invalid directory\n";
        }
        else break;
    }
}

void FileExplorer::copyFile(const string &s, const string &d) {
    try { fs::copy(s, d, fs::copy_options::overwrite_existing); cout << "Copied\n"; }
    catch (...) { cout << "Copy failed\n"; }
}

void FileExplorer::deleteFile(const string &f) {
    try { fs::remove(f); cout << "Deleted\n"; }
    catch (...) { cout << "Delete failed\n"; }
}

void FileExplorer::createFile(const string &f) {
    ofstream o(f);
    if (o) cout << "File created\n";
    else cout << "Failed\n";
}
