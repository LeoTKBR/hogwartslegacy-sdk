#ifndef UE4SS_SDK_BTT_Creature_CancelAbilityByChannel_HPP
#define UE4SS_SDK_BTT_Creature_CancelAbilityByChannel_HPP

class UBTT_Creature_CancelAbilityByChannel_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    FName ChannelName;                                                                // 0x00B0 (size: 0x8)

    void ReceiveExecuteAI(class AAIController* OwnerController, class APawn* ControlledPawn);
    void ExecuteUbergraph_BTT_Creature_CancelAbilityByChannel(int32 EntryPoint);
}; // Size: 0xB8

#endif
