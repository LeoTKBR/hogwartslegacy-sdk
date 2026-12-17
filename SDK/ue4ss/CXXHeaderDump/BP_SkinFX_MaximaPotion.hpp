#ifndef UE4SS_SDK_BP_SkinFX_MaximaPotion_HPP
#define UE4SS_SDK_BP_SkinFX_MaximaPotion_HPP

class ABP_SkinFX_MaximaPotion_C : public ABP_SkinFX_Graph_Parent_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05D0 (size: 0x8)
    float Timeline_0_NewTrack_1_63F33BB74A32786DC2EA72B7E6537515;                     // 0x05D8 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_0__Direction_63F33BB74A32786DC2EA72B7E6537515; // 0x05DC (size: 0x1)
    class UTimelineComponent* Timeline_0;                                             // 0x05E0 (size: 0x8)
    FHermesBPDelegateHandle Handle;                                                   // 0x05E8 (size: 0x10)

    void Timeline_0__FinishedFunc();
    void Timeline_0__UpdateFunc();
    void MunitionCreatedWithData(const class UObject* Caller, const class AMunitionType_Base* MunitionType);
    void SkinFXNotifyStart();
    void SkinFXNotifyEnd(ESkinFXEffectEndStyle EndStyle, float CurrentTime);
    void SkinFXNotifyRetrigger(float CurrentTime);
    void ExecuteUbergraph_BP_SkinFX_MaximaPotion(int32 EntryPoint);
}; // Size: 0x5F8

#endif
