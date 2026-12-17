#ifndef UE4SS_SDK_BP_StupefySpell_HPP
#define UE4SS_SDK_BP_StupefySpell_HPP

class ABP_StupefySpell_C : public AStupefySpellTool
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x08B8 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x08C0 (size: 0x8)

    void OnStart();
    void ExecuteUbergraph_BP_StupefySpell(int32 EntryPoint);
}; // Size: 0x8C8

#endif
