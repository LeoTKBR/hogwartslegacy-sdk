#ifndef UE4SS_SDK_BP_FlyingBroomProp_HPP
#define UE4SS_SDK_BP_FlyingBroomProp_HPP

class ABP_FlyingBroomProp_C : public AFlyingBroom
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0990 (size: 0x8)
    class USkeletalMeshComponent* SkeletalMesh;                                       // 0x0998 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x09A0 (size: 0x8)
    float DismountTimeline_Scale_54A5A1134813F2F93F1823926DBFE5F9;                    // 0x09A8 (size: 0x4)
    float DismountTimeline_ToHandAlpha_54A5A1134813F2F93F1823926DBFE5F9;              // 0x09AC (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> DismountTimeline__Direction_54A5A1134813F2F93F1823926DBFE5F9; // 0x09B0 (size: 0x1)
    class UTimelineComponent* DismountTimeline;                                       // 0x09B8 (size: 0x8)
    class ABiped_Player* Player;                                                      // 0x09C0 (size: 0x8)
    FSTR_Apperate_Colors Apperate_Color;                                              // 0x09C8 (size: 0x30)

    void SetScale(float InScale);
    void UserConstructionScript();
    void DismountTimeline__FinishedFunc();
    void DismountTimeline__UpdateFunc();
    void DismountTimeline__StartFadeOut__EventFunc();
    void DismountBroom(class ABiped_Player* Player, bool Instant);
    void ReceiveTick(float DeltaSeconds);
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_FlyingBroomProp(int32 EntryPoint);
}; // Size: 0x9F8

#endif
