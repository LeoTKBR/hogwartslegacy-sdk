#ifndef UE4SS_SDK_VFX_BP_Detected_HUD_FlashColor_HPP
#define UE4SS_SDK_VFX_BP_Detected_HUD_FlashColor_HPP

class UVFX_BP_Detected_HUD_FlashColor_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UWidgetAnimation* Flash_On_Off;                                             // 0x0270 (size: 0x8)
    class UImage* DEtected_Flash;                                                     // 0x0278 (size: 0x8)

    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_VFX_BP_Detected_HUD_FlashColor(int32 EntryPoint);
}; // Size: 0x280

#endif
