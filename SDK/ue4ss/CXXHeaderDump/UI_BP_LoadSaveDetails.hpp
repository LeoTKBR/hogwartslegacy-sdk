#ifndef UE4SS_SDK_UI_BP_LoadSaveDetails_HPP
#define UE4SS_SDK_UI_BP_LoadSaveDetails_HPP

class UUI_BP_LoadSaveDetails_C : public UUserWidget
{
    class UPhoenixTextBlock* PlayTime;                                                // 0x0268 (size: 0x8)
    class UPhoenixTextBlock* SaveTime;                                                // 0x0270 (size: 0x8)
    class UPhoenixTextBlock* SaveTitle;                                               // 0x0278 (size: 0x8)
    class UPhoenixTextBlock* SaveType;                                                // 0x0280 (size: 0x8)
    class UUI_BP_FG_DetailsPanelBack_C* UI_BP_FG_DetailsPanelBack;                    // 0x0288 (size: 0x8)

    void Set Details Data(FString SaveImage, FString SaveName, FString SaveType, FString SaveDate, FString TimePlayed);
}; // Size: 0x290

#endif
