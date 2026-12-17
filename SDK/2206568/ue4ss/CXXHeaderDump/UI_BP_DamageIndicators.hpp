#ifndef UE4SS_SDK_UI_BP_DamageIndicators_HPP
#define UE4SS_SDK_UI_BP_DamageIndicators_HPP

class UUI_BP_DamageIndicators_C : public UDamageIndicatorsBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E8 (size: 0x8)
    class UCanvasPanel* Root;                                                         // 0x02F0 (size: 0x8)

    void Construct();
    void OnNPC_Damaged(const FVector2D& ScreenPos, float Damage, bool IsVulnerableDamage);
    void ExecuteUbergraph_UI_BP_DamageIndicators(int32 EntryPoint);
}; // Size: 0x2F8

#endif
