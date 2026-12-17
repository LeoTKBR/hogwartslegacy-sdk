#ifndef UE4SS_SDK_BP_ProtegoSpell_HPP
#define UE4SS_SDK_BP_ProtegoSpell_HPP

class ABP_ProtegoSpell_C : public AProtegoSpellTool
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0DB0 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0DB8 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_ProtegoSpell(int32 EntryPoint);
}; // Size: 0xDC0

#endif
