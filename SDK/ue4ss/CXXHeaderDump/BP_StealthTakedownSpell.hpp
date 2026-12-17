#ifndef UE4SS_SDK_BP_StealthTakedownSpell_HPP
#define UE4SS_SDK_BP_StealthTakedownSpell_HPP

class ABP_StealthTakedownSpell_C : public AStupefySpellTool
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x08B8 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x08C0 (size: 0x8)

    void OnAffectTarget(class AActor* Target, class USceneComponent* Component, bool bInTargetAffected);
    void OnStart();
    void ExecuteUbergraph_BP_StealthTakedownSpell(int32 EntryPoint);
}; // Size: 0x8C8

#endif
