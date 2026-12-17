#ifndef UE4SS_SDK_BP_SpawnInTransfigurationPreviewActor_HPP
#define UE4SS_SDK_BP_SpawnInTransfigurationPreviewActor_HPP

class ABP_SpawnInTransfigurationPreviewActor_C : public ATransfigurationPreviewActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0430 (size: 0x8)

    void BlueprintInitialize();
    void ObjectConfirmed(const TArray<AActor*>& InNewActors);
    void ExecuteUbergraph_BP_SpawnInTransfigurationPreviewActor(int32 EntryPoint);
}; // Size: 0x438

#endif
