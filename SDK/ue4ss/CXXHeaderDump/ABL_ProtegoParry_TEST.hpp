#ifndef UE4SS_SDK_ABL_ProtegoParry_TEST_HPP
#define UE4SS_SDK_ABL_ProtegoParry_TEST_HPP

class UABL_ProtegoParry_TEST_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_ProtegoParry_TEST(int32 EntryPoint);
}; // Size: 0xD0

#endif
