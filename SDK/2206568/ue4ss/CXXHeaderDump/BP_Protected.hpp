#ifndef UE4SS_SDK_BP_Protected_HPP
#define UE4SS_SDK_BP_Protected_HPP

class ABP_Protected_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UParticleSystemComponent* VFX_P_DW_Protego_Shield_Loop_Strong;              // 0x0250 (size: 0x8)
    class UCapsuleComponent* bLocked;                                                 // 0x0258 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0260 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_Protected(int32 EntryPoint);
}; // Size: 0x268

#endif
