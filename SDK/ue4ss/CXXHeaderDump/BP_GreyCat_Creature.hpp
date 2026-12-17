#ifndef UE4SS_SDK_BP_GreyCat_Creature_HPP
#define UE4SS_SDK_BP_GreyCat_Creature_HPP

class ABP_GreyCat_Creature_C : public ABP_Kneazle_Creature_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x2648 (size: 0x8)
    class USceneRig_Interaction* PettingSR;                                           // 0x2650 (size: 0x8)
    FTimerHandle NoLongerSwimmingTimerHandle;                                         // 0x2658 (size: 0x8)

    void ReceiveBeginPlay();
    void Interact(class UBTService_AvaAITree* AvaService);
    void K2_OnMovementModeChanged(TEnumAsByte<EMovementMode> PrevMovementMode, TEnumAsByte<EMovementMode> NewMovementMode, uint8 PrevCustomMode, uint8 NewCustomMode);
    void NoLongerSwimmingTimerExpired();
    void ExecuteUbergraph_BP_GreyCat_Creature(int32 EntryPoint);
}; // Size: 0x2660

#endif
