#ifndef UE4SS_SDK_UI_BP_HUD_ZoneNotification_HPP
#define UE4SS_SDK_UI_BP_HUD_ZoneNotification_HPP

class UUI_BP_HUD_ZoneNotification_C : public UZoneNotification
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UWidgetAnimation* hideNotification;                                         // 0x0308 (size: 0x8)
    class UWidgetAnimation* ShowNotification_New;                                     // 0x0310 (size: 0x8)
    class UBorder* textBorder;                                                        // 0x0318 (size: 0x8)

    void Construct();
    void DisplayNotificationBP(bool PlaySound);
    void HideNotificationBP();
    void HideAnimationFinished();
    void ExecuteUbergraph_UI_BP_HUD_ZoneNotification(int32 EntryPoint);
}; // Size: 0x320

#endif
