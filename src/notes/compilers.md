# Compilers

Google "C++ Compiler support" to have a brief summary of the 
supported features of different compilers and compiler versions.

## Installing GCC compiler
### On Windows
- Go on "winlibs" to download the latest GCC compiler. This distribution provides both LLVM and Clang compilers.
- Download the option that has both LLVM and Clang.
- Download the ZIP file and extract it to a folder of your choice (usually, C:\\mingw64).
- Add the **bin/** directory in the extract folder to the environment variables.

### Installing MSVC
- Search "Visual Studio download" on your search engine.
- Click the first website and scroll down. 
- Find and download the **Community** free version. This downloads the **Visual Studio Installer**.
- Click the downloaded file and it opens the **Visual Studio Installer** window. You can search it on the Start Menu
- Click on "Modify configuration" (if shown), and select **Desktop Development with C++** under the **Workloads** tab.
- Click on the **Download** button to download. This installs the **Microsoft Visual Studio Code** IDE as well as the compilers needed for C++ development. This may take a couple of minutes.
- To use the compiler, search **Developer Powershell (or Command Prompt) for VS 2022 (for 2022 version)**, click on it and it opens up a command prompt. This compilers we need exist in this command environment.

## Online Compilers
With online compilers, you can quickly test out code in different comppilers. 
You can also share your code with your peers or instructors or anyone for help or review or for just any reason.
- [Wandbox](wandbox.org)
- [Compiler Explorer](godbolt.org)
- [Coliru](coliru.com)