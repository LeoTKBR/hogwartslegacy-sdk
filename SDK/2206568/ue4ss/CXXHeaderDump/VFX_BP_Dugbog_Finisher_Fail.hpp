#ifndef UE4SS_SDK_VFX_BP_Dugbog_Finisher_Fail_HPP
#define UE4SS_SDK_VFX_BP_Dugbog_Finisher_Fail_HPP

class AVFX_BP_Dugbog_Finisher_Fail_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UNiagaraComponent* Smoke;                                                   // 0x0250 (size: 0x8)
    class UDecalComponent* Decal;                                                     // 0x0258 (size: 0x8)
    class UNiagaraComponent* LightningStrike;                                         // 0x0260 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0268 (size: 0x8)
    float Timeline_2_NewTrack_0_EA406E564210D92FBE83029A5F1D0A56;                     // 0x0270 (size: 0x4)
    float Timeline_2_NewTrack_2_EA406E564210D92FBE83029A5F1D0A56;                     // 0x0274 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_2__Direction_EA406E564210D92FBE83029A5F1D0A56; // 0x0278 (size: 0x1)
    class UTimelineComponent* Timeline_2;                                             // 0x0280 (size: 0x8)
    float Timeline_1_NewTrack_0_1E7BAF014A2F54385AAB43B592AA8067;                     // 0x0288 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_1__Direction_1E7BAF014A2F54385AAB43B592AA8067; // 0x028C (size: 0x1)
    class UTimelineComponent* Timeline_1;                                             // 0x0290 (size: 0x8)
    float Timeline_0_NewTrack_0_CF93F7DC45C5491E64F94397088CE298;                     // 0x0298 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_0__Direction_CF93F7DC45C5491E64F94397088CE298; // 0x029C (size: 0x1)
    class UTimelineComponent* Timeline_0;                                             // 0x02A0 (size: 0x8)
    class UMaterialInstanceDynamic* Decal_Mat;                                        // 0x02A8 (size: 0x8)

    void UserConstructionScript();
    void Timeline_0__FinishedFunc();
    void Timeline_0__UpdateFunc();
    void Timeline_1__FinishedFunc();
    void Timeline_1__UpdateFunc();
    void Timeline_2__FinishedFunc();
    void Timeline_2__UpdateFunc();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_VFX_BP_Dugbog_Finisher_Fail(int32 EntryPoint);
}; // Size: 0x2B0

#endif
