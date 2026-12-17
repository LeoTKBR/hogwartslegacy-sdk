#ifndef UE4SS_SDK_BP_CoinPouch_HPP
#define UE4SS_SDK_BP_CoinPouch_HPP

class ABP_CoinPouch_C : public ABP_InventoryObject_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0350 (size: 0x8)
    int32 Max Knut Count;                                                             // 0x0358 (size: 0x4)
    int32 Min Knut Count;                                                             // 0x035C (size: 0x4)
    FRandomStream Random Seed;                                                        // 0x0360 (size: 0x8)

    void UserConstructionScript();
    void Interact(class UBTService_AvaAITree* AvaService);
    void ReceiveBeginPlay();
    void ShowNonCinematicElements(const class UObject* Caller);
    void HideNonCinematicElements(const class UObject* Caller);
    void ExecuteUbergraph_BP_CoinPouch(int32 EntryPoint);
}; // Size: 0x368

#endif
