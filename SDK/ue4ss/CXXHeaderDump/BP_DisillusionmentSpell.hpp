#ifndef UE4SS_SDK_BP_DisillusionmentSpell_HPP
#define UE4SS_SDK_BP_DisillusionmentSpell_HPP

class ABP_DisillusionmentSpell_C : public ADisillusionmentSpellTool
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0858 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0860 (size: 0x8)
    class ABP_StealthTakedownSpell_C* RefToStealthTakedown;                           // 0x0868 (size: 0x8)

    void OnDisillusionmentEnd();
    void OnDisillusionmentStart();
    void ExecuteUbergraph_BP_DisillusionmentSpell(int32 EntryPoint);
}; // Size: 0x870

#endif
