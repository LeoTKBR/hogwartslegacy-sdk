#ifndef UE4SS_SDK_BP_Shrub_Interact_Master_HPP
#define UE4SS_SDK_BP_Shrub_Interact_Master_HPP

class ABP_Shrub_Interact_Master_C : public ABP_HW_PartialBody_Interaction_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02F8 (size: 0x8)
    class USceneComponent* ForTag;                                                    // 0x0300 (size: 0x8)
    class USkeletalMeshComponent* SK_HW_InteractiveShrub_A_Master;                    // 0x0308 (size: 0x8)
    class UStaticMeshComponent* SM_Pot_selected;                                      // 0x0310 (size: 0x8)
    TArray<UStaticMesh*> PotMeshes;                                                   // 0x0318 (size: 0x10)
    int32 SelectPot;                                                                  // 0x0328 (size: 0x4)

    void UserConstructionScript();
    void InteractionInitiated();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_Shrub_Interact_Master(int32 EntryPoint);
}; // Size: 0x32C

#endif
