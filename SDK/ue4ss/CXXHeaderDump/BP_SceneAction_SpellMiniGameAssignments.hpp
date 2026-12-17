#ifndef UE4SS_SDK_BP_SceneAction_SpellMiniGameAssignments_HPP
#define UE4SS_SDK_BP_SceneAction_SpellMiniGameAssignments_HPP

class UBP_SceneAction_SpellMiniGameAssignments_C : public USceneAction_Blueprint
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    bool UseDefaultCamera;                                                            // 0x00B0 (size: 0x1)
    class UNameProvider* WhatSpell;                                                   // 0x00B8 (size: 0x8)

    void OnEnterInterval(float Time, bool IsScrubbing);
    void OnMiniGameLoaded(class UScreen* LoadedScreen);
    void SpellComplete(const class UObject* Caller, int32 int);
    void ExecuteUbergraph_BP_SceneAction_SpellMiniGameAssignments(int32 EntryPoint);
}; // Size: 0xC0

#endif
