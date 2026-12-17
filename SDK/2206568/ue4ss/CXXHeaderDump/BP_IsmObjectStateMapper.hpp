#ifndef UE4SS_SDK_BP_IsmObjectStateMapper_HPP
#define UE4SS_SDK_BP_IsmObjectStateMapper_HPP

class ABP_IsmObjectStateMapper_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0250 (size: 0x8)
    class UPrimitiveComponent* HitComponent;                                          // 0x0258 (size: 0x8)
    class UInstancedStaticMeshComponent* ISMComponent;                                // 0x0260 (size: 0x8)
    class UIsmDestructionManager* ISM Destruction Manager;                            // 0x0268 (size: 0x8)
    class UDataTable* ObjectDataTable;                                                // 0x0270 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_IsmObjectStateMapper(int32 EntryPoint);
}; // Size: 0x278

#endif
