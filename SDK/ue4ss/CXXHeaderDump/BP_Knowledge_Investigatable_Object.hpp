#ifndef UE4SS_SDK_BP_Knowledge_Investigatable_Object_HPP
#define UE4SS_SDK_BP_Knowledge_Investigatable_Object_HPP

class ABP_Knowledge_Investigatable_Object_C : public ABP_FieldGuideHotSpot_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0350 (size: 0x8)
    class UChildActorComponent* BP_Knowledge_Investigatable_Object_Marker;            // 0x0358 (size: 0x8)
    class UInvestigatableKnowledge* InvestigatableKnowledge;                          // 0x0360 (size: 0x8)
    FString Investigatable Name;                                                      // 0x0368 (size: 0x10)

    void TurnOffMinimap();
    void UserConstructionScript();
    void ReceiveBeginPlay();
    void Test Cast();
    void ExecuteUbergraph_BP_Knowledge_Investigatable_Object(int32 EntryPoint);
}; // Size: 0x378

#endif
