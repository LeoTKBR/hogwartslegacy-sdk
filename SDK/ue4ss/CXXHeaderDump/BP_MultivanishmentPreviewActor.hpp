#ifndef UE4SS_SDK_BP_MultivanishmentPreviewActor_HPP
#define UE4SS_SDK_BP_MultivanishmentPreviewActor_HPP

class ABP_MultivanishmentPreviewActor_C : public ATransfigurationPreviewActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0430 (size: 0x8)
    class USceneComponent* CentredMeshRoot;                                           // 0x0438 (size: 0x8)
    float ScaleDownTimeline_Scale_B912410A49773DD88DD5FA97F560C186;                   // 0x0440 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> ScaleDownTimeline__Direction_B912410A49773DD88DD5FA97F560C186; // 0x0444 (size: 0x1)
    class UTimelineComponent* ScaleDownTimeline;                                      // 0x0448 (size: 0x8)

    void ScaleDownTimeline__FinishedFunc();
    void ScaleDownTimeline__UpdateFunc();
    void OnVanishStart();
    void OnPreviewMeshLoaded();
    void ExecuteUbergraph_BP_MultivanishmentPreviewActor(int32 EntryPoint);
}; // Size: 0x450

#endif
