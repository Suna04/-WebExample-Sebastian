#include <iostream>
#include "include/Admin.h"
#include "include/User.h"
#include "include/WebGUI.h"

int main() {
    WEBGUI::getWEBGUI()->login("a", "b"); //<-- false weil nicht existiert

    WEBGUI::getWEBGUI()->registrierung("a", "b");
    WEBGUI::getWEBGUI()->login("a", "b"); //<-- false weil nicht freigegeben

    Admin::getAdmin()->freigeben("a");
    WEBGUI::getWEBGUI()->login("a", "b"); //<-- true weil freigegeben

    Admin::getAdmin()->loeschen("a");

    WEBGUI::getWEBGUI()->login("a", "b"); //<-- false weil nicht mehr da

    // TIP Press <shortcut actionId="RenameElement"/> when your caret is at the <b>lang</b> variable name to see how CLion can help you rename it.

    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}
