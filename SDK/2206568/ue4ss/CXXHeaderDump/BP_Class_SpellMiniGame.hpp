#ifndef UE4SS_SDK_BP_Class_SpellMiniGame_HPP
#define UE4SS_SDK_BP_Class_SpellMiniGame_HPP

class ABP_Class_SpellMiniGame_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0250 (size: 0x8)
    FName Spell;                                                                      // 0x0258 (size: 0x8)
    FMissionID Mission ID;                                                            // 0x0260 (size: 0x8)
    FString Step Name;                                                                // 0x0268 (size: 0x10)
    bool UseDefaultCamera;                                                            // 0x0278 (size: 0x1)

    void OnMiniGameLoaded(class UScreen* LoadedScreen);
    void SpellComplete(const class UObject* Caller, int32 int);
    void StartSpellMiniGame();
    void ExecuteUbergraph_BP_Class_SpellMiniGame(int32 EntryPoint);
}; // Size: 0x279

#endif
