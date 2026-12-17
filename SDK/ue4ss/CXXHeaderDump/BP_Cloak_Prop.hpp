#ifndef UE4SS_SDK_BP_Cloak_Prop_HPP
#define UE4SS_SDK_BP_Cloak_Prop_HPP

class ABP_Cloak_Prop_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class USkeletalMeshComponent* SkeletalMesh;                                       // 0x0250 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0258 (size: 0x8)
    FObjectFadeParamsSpeedDuration Setup;                                             // 0x0260 (size: 0xC)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_Cloak_Prop(int32 EntryPoint);
}; // Size: 0x26C

#endif
