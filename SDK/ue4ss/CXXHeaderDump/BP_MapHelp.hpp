#ifndef UE4SS_SDK_BP_MapHelp_HPP
#define UE4SS_SDK_BP_MapHelp_HPP

class ABP_MapHelp_C : public AInventoryItemTool
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0430 (size: 0x8)
    class USkeletalMeshComponent* SkeletalMesh;                                       // 0x0438 (size: 0x8)
    TArray<FVector> Path;                                                             // 0x0440 (size: 0x10)

    void UseItem();
    void BeginItemUsage();
    void ItemEvent(FName EventName);
    void ExecuteUbergraph_BP_MapHelp(int32 EntryPoint);
}; // Size: 0x450

#endif
