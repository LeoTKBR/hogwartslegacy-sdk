#ifndef UE4SS_SDK_BP_IncendioSpell_HPP
#define UE4SS_SDK_BP_IncendioSpell_HPP

class ABP_IncendioSpell_C : public AIncendioSpellTool
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x08B0 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x08B8 (size: 0x8)
    TArray<UInteractionArchitectAsset*> In Munition Data Assets;                      // 0x08C0 (size: 0x10)
    class UMultiFX2Asset* Multi FX2;                                                  // 0x08D0 (size: 0x8)

    void OnAffectTarget(class AActor* Target, class USceneComponent* Component, bool bInTargetAffected);
    void OnStart();
    void ExecuteUbergraph_BP_IncendioSpell(int32 EntryPoint);
}; // Size: 0x8D8

#endif
