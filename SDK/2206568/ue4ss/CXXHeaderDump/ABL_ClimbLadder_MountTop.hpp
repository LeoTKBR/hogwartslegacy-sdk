#ifndef UE4SS_SDK_ABL_ClimbLadder_MountTop_HPP
#define UE4SS_SDK_ABL_ClimbLadder_MountTop_HPP

class UABL_ClimbLadder_MountTop_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_ClimbLadder_MountTop(int32 EntryPoint);
}; // Size: 0xD0

#endif
