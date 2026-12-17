#ifndef UE4SS_SDK_BP_LumosSpellNpc_HPP
#define UE4SS_SDK_BP_LumosSpellNpc_HPP

class ABP_LumosSpellNpc_C : public ABP_LumosSpell_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0A78 (size: 0x8)

    void OnStart();
    void ExecuteUbergraph_BP_LumosSpellNpc(int32 EntryPoint);
}; // Size: 0xA80

#endif
