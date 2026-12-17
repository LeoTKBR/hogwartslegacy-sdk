#ifndef UE4SS_SDK_BP_DynamicObstacle_HPP
#define UE4SS_SDK_BP_DynamicObstacle_HPP

class ABP_DynamicObstacle_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UObjectStateComponent* ObjectState;                                         // 0x0250 (size: 0x8)
    class UStaticMeshComponent* Sphere;                                               // 0x0258 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_DynamicObstacle(int32 EntryPoint);
}; // Size: 0x260

#endif
