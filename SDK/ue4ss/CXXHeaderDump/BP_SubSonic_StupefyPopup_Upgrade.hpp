#ifndef UE4SS_SDK_BP_SubSonic_StupefyPopup_Upgrade_HPP
#define UE4SS_SDK_BP_SubSonic_StupefyPopup_Upgrade_HPP

class ABP_SubSonic_StupefyPopup_Upgrade_C : public AMunitionType_SubsonicSpell
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0538 (size: 0x8)
    class USkeletalMeshComponent* SkeletalMesh;                                       // 0x0540 (size: 0x8)
    class UNiagaraComponent* NiagaraPopup;                                            // 0x0548 (size: 0x8)
    float ScaleValue;                                                                 // 0x0550 (size: 0x4)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_SubSonic_StupefyPopup_Upgrade(int32 EntryPoint);
}; // Size: 0x554

#endif
