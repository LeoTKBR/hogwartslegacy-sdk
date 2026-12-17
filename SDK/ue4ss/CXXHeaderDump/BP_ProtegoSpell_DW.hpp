#ifndef UE4SS_SDK_BP_ProtegoSpell_DW_HPP
#define UE4SS_SDK_BP_ProtegoSpell_DW_HPP

class ABP_ProtegoSpell_DW_C : public AProtegoSpellTool
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0DB0 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0DB8 (size: 0x8)
    class USkinFXComponent* Skin FXComponent;                                         // 0x0DC0 (size: 0x8)

    void OnStop();
    void OnStart();
    void EndShieldEffects();
    void StartShieldEffects();
    void UpdateShieldEffects();
    void ReceiveBeginPlay();
    void StartShieldSkinEffects();
    void EndShieldSkinEffects();
    void ExecuteUbergraph_BP_ProtegoSpell_DW(int32 EntryPoint);
}; // Size: 0xDC8

#endif
