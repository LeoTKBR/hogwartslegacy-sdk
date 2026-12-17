#ifndef UE4SS_SDK_BP_Breakable_ManMade_L_HPP
#define UE4SS_SDK_BP_Breakable_ManMade_L_HPP

class ABP_Breakable_ManMade_L_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UChildActorComponent* BP_Int_BCProps_CloseCrate_Large_001_W;                // 0x0250 (size: 0x8)
    class UChildActorComponent* BP_Int_BCProps_CloseCrate_Small_001;                  // 0x0258 (size: 0x8)
    class UChildActorComponent* BP_Int_BCProps_WoodPile_Large_001;                    // 0x0260 (size: 0x8)
    class UChildActorComponent* BP_Int_BCProps_OpenCrate_Small_001;                   // 0x0268 (size: 0x8)
    class UChildActorComponent* BP_Int_BCProps_OpenCrate_Small_002;                   // 0x0270 (size: 0x8)
    class UChildActorComponent* BP_Int_BCProps_CloseCrate_Medium_001;                 // 0x0278 (size: 0x8)
    class UChildActorComponent* BP_WoodenCart;                                        // 0x0280 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0288 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_Breakable_ManMade_L(int32 EntryPoint);
}; // Size: 0x290

#endif
