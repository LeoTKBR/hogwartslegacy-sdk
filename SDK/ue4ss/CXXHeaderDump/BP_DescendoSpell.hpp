#ifndef UE4SS_SDK_BP_DescendoSpell_HPP
#define UE4SS_SDK_BP_DescendoSpell_HPP

class ABP_DescendoSpell_C : public ADescendoSpellTool
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0900 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0908 (size: 0x8)

    void OnCanAffectTarget(class AActor* Target, bool bInCanAffectTarget);
    void ExecuteUbergraph_BP_DescendoSpell(int32 EntryPoint);
}; // Size: 0x910

#endif
