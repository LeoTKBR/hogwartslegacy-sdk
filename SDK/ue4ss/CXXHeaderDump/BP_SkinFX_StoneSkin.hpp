#ifndef UE4SS_SDK_BP_SkinFX_StoneSkin_HPP
#define UE4SS_SDK_BP_SkinFX_StoneSkin_HPP

class ABP_SkinFX_StoneSkin_C : public ABP_SkinFX_Graph_Parent_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05D0 (size: 0x8)
    float Timeline_1_NewTrack_0_461AD6A145C277F47E9CACA8B97F7887;                     // 0x05D8 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_1__Direction_461AD6A145C277F47E9CACA8B97F7887; // 0x05DC (size: 0x1)
    class UTimelineComponent* Timeline_1;                                             // 0x05E0 (size: 0x8)
    float Timeline_0_NewTrack_1_13D198C14C93B8D3DBC74EBF02E16550;                     // 0x05E8 (size: 0x4)
    float Timeline_0_NewTrack_0_13D198C14C93B8D3DBC74EBF02E16550;                     // 0x05EC (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_0__Direction_13D198C14C93B8D3DBC74EBF02E16550; // 0x05F0 (size: 0x1)
    class UTimelineComponent* Timeline_0;                                             // 0x05F8 (size: 0x8)

    void Timeline_0__FinishedFunc();
    void Timeline_0__UpdateFunc();
    void Timeline_1__FinishedFunc();
    void Timeline_1__UpdateFunc();
    void SkinFXNotifyRetrigger(float CurrentTime);
    void SkinFXNotifyStart();
    void SkinFXNotifyEnd(ESkinFXEffectEndStyle EndStyle, float CurrentTime);
    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void ExecuteUbergraph_BP_SkinFX_StoneSkin(int32 EntryPoint);
}; // Size: 0x600

#endif
