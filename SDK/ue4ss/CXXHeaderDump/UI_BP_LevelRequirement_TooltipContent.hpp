#ifndef UE4SS_SDK_UI_BP_LevelRequirement_TooltipContent_HPP
#define UE4SS_SDK_UI_BP_LevelRequirement_TooltipContent_HPP

class UUI_BP_LevelRequirement_TooltipContent_C : public UUserWidget
{
    class UPhoenixTextBlock* LevelLabel;                                              // 0x0268 (size: 0x8)
    class UPhoenixTextBlock* LevelText;                                               // 0x0270 (size: 0x8)
    int32 ItemLevel;                                                                  // 0x0278 (size: 0x4)

    void SetLevel(int32 Level, bool Usable);
}; // Size: 0x27C

#endif
