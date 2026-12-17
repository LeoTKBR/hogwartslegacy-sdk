#ifndef UE4SS_SDK_UI_BP_AspectRatioWidget_HPP
#define UE4SS_SDK_UI_BP_AspectRatioWidget_HPP

class UUI_BP_AspectRatioWidget_C : public UCameraAspectRatioWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0270 (size: 0x8)
    class UImage* BlackBar_Bottom;                                                    // 0x0278 (size: 0x8)
    class UImage* BlackBar_Left;                                                      // 0x0280 (size: 0x8)
    class UImage* BlackBar_Right;                                                     // 0x0288 (size: 0x8)
    class UImage* BlackBar_Top;                                                       // 0x0290 (size: 0x8)

    void UI_HideBars();
    void UI_UpdateLetterbox(float InBarScale);
    void UI_UpdatePillarbox(float InBarScale);
    void Construct();
    void ExecuteUbergraph_UI_BP_AspectRatioWidget(int32 EntryPoint);
}; // Size: 0x298

#endif
