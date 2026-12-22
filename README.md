# <p align="center"> <img alt="icon" src="https://github.com/br0d96a/search-and-replace-renamer/blob/master/icon/32.png" /> Renamer
<p align="center"> <img width="49%" alt="dark full" src="https://github.com/user-attachments/assets/87db3216-d065-4837-b63b-c94227347cc9" /> <img width="49%" alt="light full" src="https://github.com/user-attachments/assets/32512835-37e9-4db4-8e09-1bc86f55835a" /> 

Lightweight, mass file/folder, "search and replace" based renaming utility with drag-n-drop interface. It's designed to be very simple yet robust.
The best choice for those who don't want to use classic rename utilities with rules etc. Just use **literal** search and replace. For more advanced use, you can employ **regular expressions**.

## Usage

### Key actions
|Key|Action|
|:---|---|
|`Enter`|Press `Search and Replace` button|
|`Delete`|Remove selected item from list|
|`Esc`|Close app|

### Regex
Check `Use Regex` option to start parse regular expressions. Use `--regex` and it will be checked by default.  
App uses Perl-compatible regular expressions (PCRE).
For an overview of the regular expression syntax refer to [pcrepattern(3) man page](https://pcre.org/original/doc/html/pcrepattern.html).  
[Perl's regular expression documentation](http://perldoc.perl.org/perlre.html).  
[Perl's regular expression tutorial](http://perldoc.perl.org/perlretut.html).

### Dark/Light theme
For light theme use `--light`.  
**Attention!** Window border color controlled by OS app theme. That means that is possible situation where the app theme is dark while the window frame is light, and vice versa.

### Cl Options list
|CL Option|Description|
|---|---|
|--regex|`Use Regex` option will be checked by default.|
|--light|Switch to light theme.|

## Other OS
I only have a build for Windows. So, for other's need to build it yourself. Refer to "how i build it" below to achieve reliable result. For Linux can be an option to use original [dubrowgn/renamer](https://github.com/dubrowgn/renamer).

## How i build it
**Qt 5.15.2 (MinGW-w64 GCC 8.1.0 64-bit)  
Perl 5.32.0 x64  
Python 2.7.18**  
```
configure.bat -opensource -confirm-license -release -static -static-runtime -optimize-size -no-ltcg -no-opengl -gc-binaries -nomake examples -nomake tests -nomake tools -no-feature-cssparser -no-feature-style-windows -no-feature-style-windowsvista -no-feature-concurrent -no-dbus -no-mimetype-database -no-system-proxies -no-gif -no-ico -no-libjpeg -no-libpng -no-feature-texthtmlparser -no-libmd4c -no-direct2d -no-sm -no-feature-sqlmodel -no-sql-odbc -no-sql-sqlite -no-feature-itemmodeltester -no-feature-dom -no-feature-xmlstream -no-feature-textodfwriter -no-feature-textmarkdownreader -no-feature-textmarkdownwriter -skip qtimageformats -skip qt3d -skip qtactiveqt -skip qtandroidextras -skip qtwinextras -skip qtcharts -skip qtconnectivity -skip qtdatavis3d -skip qtdeclarative -skip qtdoc -skip qtgamepad -skip qtgraphicaleffects -skip qtlocation -skip qtlottie -skip qtmacextras -skip qtmultimedia -skip qtnetworkauth -skip qtpurchasing -skip qtquick3d -skip qtquickcontrols -skip qtquickcontrols2 -skip qtquicktimeline -skip qtremoteobjects -skip qtscript -skip qtscxml -skip qtsensors -skip qtserialbus -skip qtserialport -skip qtspeech -skip qtsvg -skip qttools -skip qttranslations -skip qtvirtualkeyboard -skip qtwayland -skip qtwebchannel -skip qtwebengine -skip qtwebglplugin -skip qtwebsockets -skip qtwebview -skip qtx11extras -skip qtxmlpatterns -prefix C:\QtBuild\static-5.15.2
```
