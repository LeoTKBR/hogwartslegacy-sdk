#ifndef UE4SS_SDK_BP_FleePoint_HPP
#define UE4SS_SDK_BP_FleePoint_HPP

class ABP_FleePoint_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0250 (size: 0x8)

    void ReceiveBeginPlay();
    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void ExecuteUbergraph_BP_FleePoint(int32 EntryPoint);
}; // Size: 0x258

#endif
