#ifndef UE4SS_SDK_UI_BP_ItemTooltipEffectDescription_HPP
#define UE4SS_SDK_UI_BP_ItemTooltipEffectDescription_HPP

class UUI_BP_ItemTooltipEffectDescription_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UImage* bodyDivider;                                                        // 0x0270 (size: 0x8)
    class UPhoenixTextBlock* EffectDescription;                                       // 0x0278 (size: 0x8)
    class UPhoenixTextBlock* EffectText;                                              // 0x0280 (size: 0x8)

    void SetItemInfo(FString EffectTextKey, FString EffectPotionReplacementTextKey, bool PositiveEffect);
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void ExecuteUbergraph_UI_BP_ItemTooltipEffectDescription(int32 EntryPoint);
}; // Size: 0x288

#endif
