#ifndef UE4SS_SDK_ABL_Creature_React_FreezePhysicsStart_HPP
#define UE4SS_SDK_ABL_Creature_React_FreezePhysicsStart_HPP

class UABL_Creature_React_FreezePhysicsStart_C : public UAblReactionAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00E0 (size: 0x8)

    void OnAbilityBranch(const class UAblAbilityContext* Context, const class UAblAbility* NextAbility);
    void ExecuteUbergraph_ABL_Creature_React_FreezePhysicsStart(int32 EntryPoint);
}; // Size: 0xE8

#endif
