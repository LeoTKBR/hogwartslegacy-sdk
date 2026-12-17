#ifndef UE4SS_SDK_BTS_BipedUpper_Wand_HPP
#define UE4SS_SDK_BTS_BipedUpper_Wand_HPP

class UBTS_BipedUpper_Wand_C : public UBTS_Biped_BasicMobility_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0118 (size: 0x8)

    void PartialBodyAbilityTest();
    void CustActionEvt_FirePartialBodySpell_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_BreakoutUpperSuccess_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_BreakoutUpperFail_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ServiceBegin(const class AActor* OwnerActor);
    void ServiceEnd(const class AActor* OwnerActor);
    void ExecuteUbergraph_BTS_BipedUpper_Wand(int32 EntryPoint);
}; // Size: 0x120

#endif
