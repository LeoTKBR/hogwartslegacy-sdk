#ifndef UE4SS_SDK_BP_Grindstone_interact_HPP
#define UE4SS_SDK_BP_Grindstone_interact_HPP

class ABP_Grindstone_interact_C : public ABP_HW_PartialBody_Interaction_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02F8 (size: 0x8)
    class USceneComponent* ForTag;                                                    // 0x0300 (size: 0x8)
    class UCapsuleComponent* Capsule;                                                 // 0x0308 (size: 0x8)
    class UBoxComponent* Box;                                                         // 0x0310 (size: 0x8)
    class USkeletalMeshComponent* SK_Station_GrindstoneWithStand_Master;              // 0x0318 (size: 0x8)
    int32 RandomInt;                                                                  // 0x0320 (size: 0x4)
    TArray<int32> intsForAnims;                                                       // 0x0328 (size: 0x10)

    void InteractionInitiated();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_Grindstone_interact(int32 EntryPoint);
}; // Size: 0x338

#endif
