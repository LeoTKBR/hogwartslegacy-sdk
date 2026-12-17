#ifndef UE4SS_SDK_BP_AnmShrProc_SingleIdle_Drink_HPP
#define UE4SS_SDK_BP_AnmShrProc_SingleIdle_Drink_HPP

class UBP_AnmShrProc_SingleIdle_Drink_C : public UT4_AnimationSharingStateProcessor
{

    void GetFacialAnimType(uint8 InCurrentState);
    void GetUsesEyeMouthAnims(uint8 InCurrentState, bool& bOutUsesEyeAnims, bool& bOutUsesMouthAnims);
    void GetAnimationStateEnum();
    void ProcessActorState(int32& OutState, class AActor* InActor, uint8 CurrentState, uint8 OnDemandState, bool& bShouldProcess);
}; // Size: 0x60

#endif
