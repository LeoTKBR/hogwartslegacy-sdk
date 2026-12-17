#ifndef UE4SS_SDK_BP_DynamicNavBlocker_HPP
#define UE4SS_SDK_BP_DynamicNavBlocker_HPP

class ABP_DynamicNavBlocker_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UBoxComponent* Box;                                                         // 0x0250 (size: 0x8)
    class UOdcObstacleComponent* OdcObstacle;                                         // 0x0258 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_DynamicNavBlocker(int32 EntryPoint);
}; // Size: 0x260

#endif
