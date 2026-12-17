#ifndef UE4SS_SDK_BP_TransfigurationMovementStyle_SpawnIn_HPP
#define UE4SS_SDK_BP_TransfigurationMovementStyle_SpawnIn_HPP

class ABP_TransfigurationMovementStyle_SpawnIn_C : public ABP_TransfigurationMovementStyle_Base_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05E8 (size: 0x8)
    float PlaceTimeline_Scale_16644A4A4AD78EA0DD9B12BF839430F7;                       // 0x05F0 (size: 0x4)
    float PlaceTimeline_DistanceFromSurface_16644A4A4AD78EA0DD9B12BF839430F7;         // 0x05F4 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> PlaceTimeline__Direction_16644A4A4AD78EA0DD9B12BF839430F7; // 0x05F8 (size: 0x1)
    class UTimelineComponent* PlaceTimeline;                                          // 0x0600 (size: 0x8)
    float LevitationDistance;                                                         // 0x0608 (size: 0x4)

    void PlaceTimeline__FinishedFunc();
    void PlaceTimeline__UpdateFunc();
    void Place();
    void ExecuteUbergraph_BP_TransfigurationMovementStyle_SpawnIn(int32 EntryPoint);
}; // Size: 0x60C

#endif
