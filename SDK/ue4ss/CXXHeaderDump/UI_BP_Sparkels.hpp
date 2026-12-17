#ifndef UE4SS_SDK_UI_BP_Sparkels_HPP
#define UE4SS_SDK_UI_BP_Sparkels_HPP

class UUI_BP_Sparkels_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UWidgetAnimation* SparkelApear_Swirl;                                       // 0x0270 (size: 0x8)
    class UWidgetAnimation* SparkelApear;                                             // 0x0278 (size: 0x8)

    void SparkelAnimEvent(TEnumAsByte<EUMGSequencePlayMode::Type> PlayMode);
    void ExecuteUbergraph_UI_BP_Sparkels(int32 EntryPoint);
}; // Size: 0x280

#endif
