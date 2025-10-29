#include <cstdlib>
#include <print>
#include <filesystem>
#include <iostream>
#include <string>
#include <string_view>
#include <vector>

static void setup() {
    std::system("apt install -y clang-20 libstdc++-14-dev ");
}
static void init(){
    std::system("git init");
    std::filesystem::create_directories()

}
static void route(const std::vector<std::string> &args){
    const int argCount = args.size();
    if (argCount == 1) {
        if (args.at(0) == "init") {
            init();
        }
        else if (args.at(0) == "setup") {
            setup();
        }
        else {
            std::println("Unknown CMD");
        }
    }
}
int main(int argc, const char** argv){
    const int argsCount = argc - 1;
    std::vector<std::string> args;
    for(int i = 1; i < argc; i++){
        args.emplace_back(argv[i]);
    }
    route(args);
}