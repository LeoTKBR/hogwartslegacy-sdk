#ifndef UE4SS_SDK_BP_ActorLodRotationManager_HPP
#define UE4SS_SDK_BP_ActorLodRotationManager_HPP

class ABP_ActorLodRotationManager_C : public ALODActorRotationManager
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0250 (size: 0x8)
    TArray<TSoftObjectPtr<class AActor>> LODs;                                        // 0x0258 (size: 0x10)

    void CheckAnyValidLod(bool& IsValid);
    void ReceiveTick(float DeltaSeconds);
    void ExecuteUbergraph_BP_ActorLodRotationManager(int32 EntryPoint);
}; // Size: 0x268

#endif
