#ifndef UE4SS_SDK_DebugPanel_HPP
#define UE4SS_SDK_DebugPanel_HPP

#include "DebugPanel_enums.hpp"

struct FDebugPanelControl
{
}; // Size: 0xC0

struct FSingleDebugPanel
{
}; // Size: 0x88

class UDebugPanel : public UObject
{
    FDebugPanelControl Controls;                                                      // 0x0058 (size: 0x300)
    bool bVisible;                                                                    // 0x0358 (size: 0x1)

}; // Size: 0x360

class UDebugPanelComponent : public UActorComponent
{
    TMap<FName, int32> IntVariables;                                                  // 0x00D0 (size: 0x50)
    class UDebugPanel* Panel;                                                         // 0x0120 (size: 0x8)

    void ShowPanel(bool Show);
    void SetVisible(EDebugPanelControlID controlID, bool Visible);
    void SetupShadow(EDebugPanelControlID controlID, FVector2D ShadowOffset, FLinearColor shadowColor);
    void SetTextAndColor(EDebugPanelControlID controlID, FString Text, FLinearColor Color);
    void SetText(EDebugPanelControlID controlID, FString Text);
    void SetFont(EDebugPanelControlID controlID, FSlateFontInfo font);
    void SetColor(EDebugPanelControlID controlID, FLinearColor Color);
    void PanelVisible();
    void IsMultilineText(EDebugPanelControlID controlID);
    void HidePanel();
    void EnableMultilineText(EDebugPanelControlID controlID, int32 lineLimit);
    void DisableMultilineText(EDebugPanelControlID controlID);
    void CreateUnique(class UWorld* onlyForWorld);
    void CreateShared(FName ID, class UWorld* onlyForWorld);
    void Created();
    void ClearText(EDebugPanelControlID controlID);
    void ClearScrollingText();
    void AppendTextLine(FString Text);
}; // Size: 0x128

class UDebugPanelImGuiWindow : public UObject
{
}; // Size: 0x40

#endif
