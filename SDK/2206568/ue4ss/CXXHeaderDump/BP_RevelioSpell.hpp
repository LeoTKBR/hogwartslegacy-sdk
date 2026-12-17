#ifndef UE4SS_SDK_BP_RevelioSpell_HPP
#define UE4SS_SDK_BP_RevelioSpell_HPP

class ABP_RevelioSpell_C : public ARevelioSpellTool
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x09B0 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x09B8 (size: 0x8)
    float Timeline_0_FXMaterials_29DD10F54BA9547458C67886AC9AF275;                    // 0x09C0 (size: 0x4)
    float Timeline_0_Strength_29DD10F54BA9547458C67886AC9AF275;                       // 0x09C4 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_0__Direction_29DD10F54BA9547458C67886AC9AF275; // 0x09C8 (size: 0x1)
    class UTimelineComponent* Timeline_0;                                             // 0x09D0 (size: 0x8)
    class AActor* Target;                                                             // 0x09D8 (size: 0x8)

    void PostAtEventAtLocationNoOcclusion(FVector Location, class UAkAudioEvent* Ak Event, class UAkComponent*& Ak Component);
    void Timeline_0__FinishedFunc();
    void Timeline_0__UpdateFunc();
    void Timeline_0__audio_off__EventFunc();
    void ReceiveBeginPlay();
    void OnCastSpell(class AActor* Target, const FVector& Location, const FVector& MuzzleLocation);
    void OnStart();
    void OnAffectTarget(class AActor* Target, class USceneComponent* Component, bool bInTargetAffected);
    void ExecuteUbergraph_BP_RevelioSpell(int32 EntryPoint);
}; // Size: 0x9E0

#endif
