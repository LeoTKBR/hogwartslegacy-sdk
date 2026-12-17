#ifndef UE4SS_SDK_BP_Class_WhiteListSpells_HPP
#define UE4SS_SDK_BP_Class_WhiteListSpells_HPP

class ABP_Class_WhiteListSpells_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0250 (size: 0x8)
    bool NewVar_0;                                                                    // 0x0258 (size: 0x1)
    TArray<UToolRecord*> WhitelistedTools;                                            // 0x0260 (size: 0x10)
    EStandardManagedPriority Priority;                                                // 0x0270 (size: 0x1)

    void WhitelistSpells(bool TRUE);
    void ExecuteUbergraph_BP_Class_WhiteListSpells(int32 EntryPoint);
}; // Size: 0x271

#endif
