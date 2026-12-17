#ifndef UE4SS_SDK_BP_AccioSpell_HPP
#define UE4SS_SDK_BP_AccioSpell_HPP

class ABP_AccioSpell_C : public AAccioSpellTool
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0AE8 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0AF0 (size: 0x8)
    class UInputComponent* Parent Input Component;                                    // 0x0AF8 (size: 0x8)
    class ASpellTool* BonusSpellTool;                                                 // 0x0B00 (size: 0x8)
    class UNiagaraComponent* N_TrailBeam;                                             // 0x0B08 (size: 0x8)
    class UNiagaraComponent* ActiveBeam;                                              // 0x0B10 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_AccioSpell(int32 EntryPoint);
}; // Size: 0xB18

#endif
