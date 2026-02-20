#include<iostream>
#include<fstream>
#include<filesystem>
#include<string>

namespace fs = std::filesystem;
using namespace std;

// make directory
int main() {
    if(!fs::exists("backup")){
        fs::create_directory("backup");
        cout << "folder backup has done";
    }
    else{
       cout << "folder backup has exists"; 
    }

// make file
    string filepath = "backup/file1.txt";
    ofstream file(filepath);
    file.close();
    cout << "file1.txt has done";

// write content file
    ofstream writefile(filepath);
    writefile << "hello\n";
    writefile << "world";
    writefile.close();
    cout << "write file is done";

// make ! 
   ifstream filepath2(filepath);
   string baris1, baris2;
   getline(filepath2, baris1);
   getline(filepath2, baris2);
   filepath2.close();

   baris2 += "!";
   ofstream update(filepath);
   update << baris1 << endl;
   update << baris2 << endl;
   update.close();


// change enter to space
    ifstream readfile2(filepath);
    string newcontent, word;
    while(readfile2 >> word){
        newcontent += word + " ";
    }
    readfile2.close();

    ofstream replacefile(filepath);
    replacefile << newcontent;
    replacefile.close();
    cout << "change has done\n";

// copy file
    fs::copy_file(
        "backup/file1.txt",
        "backup/file1_copy.txt",
        fs::copy_options::overwrite_existing
    );

    std::cout << "file copied successfully\n";

// copy folder
    fs::copy(
        "backup",
        "backup_copy",
        fs::copy_options::recursive |
        fs::copy_options::overwrite_existing
    );
    
    std::cout << "folder copied successfully\n";

// move file
    fs::rename("backup/file1.txt", "backup_copy/file1.txt");
    std::cout << "file moved successfully\n";

// delete file
    fs::remove("backup/file1_copy.txt");
    std::cout << "file has been deleted";

// delete folder
    fs::remove_all("backup");
    std::cout << "folder has been deleted";
}
