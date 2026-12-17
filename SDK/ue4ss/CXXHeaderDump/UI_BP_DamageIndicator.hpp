#ifndef UE4SS_SDK_UI_BP_DamageIndicator_HPP
#define UE4SS_SDK_UI_BP_DamageIndicator_HPP

class UUI_BP_DamageIndicator_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UWidgetAnimation* Damage;                                                   // 0x0270 (size: 0x8)
    class UPhoenixTextBlock* Number;                                                  // 0x0278 (size: 0x8)
    class UPhoenixTextBlock* Number_Stun;                                             // 0x0280 (size: 0x8)
    class UImage* NumberRays;                                                         // 0x0288 (size: 0x8)

    void SetAmount(int32 Amount, bool IsVulnerableDamage);
    void WidgetAnimationEvt_Damage_K2Node_WidgetAnimationEvent_0();
    void ExecuteUbergraph_UI_BP_DamageIndicator(int32 EntryPoint);
}; // Size: 0x290

#endif
