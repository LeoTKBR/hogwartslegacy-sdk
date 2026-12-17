#ifndef UE4SS_SDK_BP_SkinFX_InvisibilityPotion_HPP
#define UE4SS_SDK_BP_SkinFX_InvisibilityPotion_HPP

class ABP_SkinFX_InvisibilityPotion_C : public ABP_SkinFX_Graph_Parent_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05D0 (size: 0x8)
    float Timeline_0_NewTrack_2_7CA3028A4E086227129F9C99BDE5B8A9;                     // 0x05D8 (size: 0x4)
    float Timeline_0_NewTrack_1_7CA3028A4E086227129F9C99BDE5B8A9;                     // 0x05DC (size: 0x4)
    float Timeline_0_NewTrack_0_7CA3028A4E086227129F9C99BDE5B8A9;                     // 0x05E0 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_0__Direction_7CA3028A4E086227129F9C99BDE5B8A9; // 0x05E4 (size: 0x1)
    class UTimelineComponent* Timeline_0;                                             // 0x05E8 (size: 0x8)

    void Timeline_0__FinishedFunc();
    void Timeline_0__UpdateFunc();
    void SkinFXNotifyStart();
    void SkinFXNotifyKill();
    void SkinFXNotifyRetrigger(float CurrentTime);
    void SkinFXNotifyEnd(ESkinFXEffectEndStyle EndStyle, float CurrentTime);
    void ExecuteUbergraph_BP_SkinFX_InvisibilityPotion(int32 EntryPoint);
}; // Size: 0x5F0

#endif
