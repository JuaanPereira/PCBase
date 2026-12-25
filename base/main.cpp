#include <iostream>
#include <vector>
#include <string>
#include "src/render/OS-ImGui_External.h"

// Cheat settings
namespace Settings {
    bool Boxxy = true;
    bool Box = true;
    bool HealthBar = true;
}

// This function will be called every frame
void DrawCallback() {
    ImGui::Begin("AI Colours Base", nullptr, ImGuiWindowFlags_AlwaysAutoResize);
    
    ImGui::Text("Welcome to the the Colours assistant!");
    ImGui::Separator();
    
    ImGui::Checkbox("Enable Pretty Colors", &Settings::Boxxy);
    if (Settings::Boxxy) {
        ImGui::Indent();
        ImGui::Checkbox("Box", &Settings::Box);
        ImGui::Checkbox("Health Bar", &Settings::HealthBar);
        ImGui::Unindent();
    }
    
    ImGui::Separator();
    
    ImGui::Separator();
    if (ImGui::Button("Unload Program")) {
        exit(0);
    }
    
    ImGui::End();
}

int main() {
    try {
        std::cout << "Starting AI Colors assistant..." << std::endl;
        
        // "TargetWindowTitle" and "TargetProcessClass" should match your game
        RenderCore::OSImGui_External.AttachAnotherWindow("TargetWindowTitle", "TargetProcessClass", DrawCallback);
        
    } catch (RenderCore::OSException& e) {
        std::cerr << "Error: " << e.what() << std::endl;
        return 1;
    }

    return 0;
}
