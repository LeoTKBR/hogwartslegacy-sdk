#ifndef UE4SS_SDK_ABL_ProtegoParry_Heavy_Slide_HPP
#define UE4SS_SDK_ABL_ProtegoParry_Heavy_Slide_HPP

class UABL_ProtegoParry_Heavy_Slide_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_ProtegoParry_Heavy_Slide(int32 EntryPoint);
}; // Size: 0xD0

#endif
