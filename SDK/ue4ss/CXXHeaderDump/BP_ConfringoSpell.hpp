#ifndef UE4SS_SDK_BP_ConfringoSpell_HPP
#define UE4SS_SDK_BP_ConfringoSpell_HPP

class ABP_ConfringoSpell_C : public AConfringoSpellTool
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0998 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x09A0 (size: 0x8)
    TArray<UInteractionArchitectAsset*> In Munition Data Assets;                      // 0x09A8 (size: 0x10)
    class UMultiFX2Asset* Multi FX2;                                                  // 0x09B8 (size: 0x8)

    void OnAffectTarget(class AActor* Target, class USceneComponent* Component, bool bInTargetAffected);
    void AddOnFireDoT(class AActor* Target);
    void ExecuteUbergraph_BP_ConfringoSpell(int32 EntryPoint);
}; // Size: 0x9C0

#endif
