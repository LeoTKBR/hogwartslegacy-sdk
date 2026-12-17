#ifndef UE4SS_SDK_BP_CharacterToolsetAction_HPP
#define UE4SS_SDK_BP_CharacterToolsetAction_HPP

class UBP_CharacterToolsetAction_C : public USceneAction_Blueprint
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    TArray<UToolRecord*> WhitelistedTools;                                            // 0x00B0 (size: 0x10)
    EStandardManagedPriority Priority;                                                // 0x00C0 (size: 0x1)

    void GetActionColor();
    void IsProxyRequiredBP();
    void OnEnterInterval(float Time, bool IsScrubbing);
    void OnExitInterval(float Time, bool cancelled, bool IsScrubbing);
    void ExecuteUbergraph_BP_CharacterToolsetAction(int32 EntryPoint);
}; // Size: 0xC1

#endif
