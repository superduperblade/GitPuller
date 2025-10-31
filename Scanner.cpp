#include "Scanner.h"

Scanner::Scanner(std::string path) {

    Scanner::workingDir = path;

}

void Scanner::scan(){
    FileHandler fHandler;

    std::vector<std::string> folderPaths;
    folderPaths = fHandler.listAllFoldersInDir(this->workingDir);

    for(std::string folderPath : folderPaths){
        executePull(folderPath);
    }

}

void Scanner::executePull(std::string path) {
    int result;
    std::string cmd = "cd "+ path +" && git pull";

    result = std::system(cmd.c_str());

    if (result == 0){
        std::cout << "git pull to " << path << "sucseeded" << std::endl;
    }   else{
        std::cout << "git pull to " << path << "failed , result = " << result << std::endl;
    }


}
