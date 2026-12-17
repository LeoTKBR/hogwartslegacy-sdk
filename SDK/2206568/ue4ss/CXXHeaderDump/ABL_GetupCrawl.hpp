#ifndef UE4SS_SDK_ABL_GetupCrawl_HPP
#define UE4SS_SDK_ABL_GetupCrawl_HPP

class UABL_GetupCrawl_C : public UAblReactionAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00E0 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_GetupCrawl(int32 EntryPoint);
}; // Size: 0xE8

#endif
