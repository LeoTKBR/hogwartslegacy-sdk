#ifndef UE4SS_SDK_BP_FastTravel_HPP
#define UE4SS_SDK_BP_FastTravel_HPP

class ABP_FastTravel_C : public AUI_BP_FastTravelLocation_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0398 (size: 0x8)
    class UChildActorComponent* BP_FastTravel_Default;                                // 0x03A0 (size: 0x8)
    class UNiagaraComponent* VFX_NS_Floo_ChimneySmoke_Green;                          // 0x03A8 (size: 0x8)
    class UNiagaraComponent* VFX_NS_Floo_Fire_Ambient;                                // 0x03B0 (size: 0x8)
    class UChildActorComponent* BP_FastTravel_Plaque;                                 // 0x03B8 (size: 0x8)
    class UChildActorComponent* BP_FastTravel_PillarBowlFoot;                         // 0x03C0 (size: 0x8)
    class UBoxComponent* UnlockCollision;                                             // 0x03C8 (size: 0x8)
    class UChildActorComponent* BP_FastTravel_Marker;                                 // 0x03D0 (size: 0x8)
    FString Fast Travel Name;                                                         // 0x03D8 (size: 0x10)
    TArray<ABP_FastTravel_C*> Fast Travel Points on This Tile;                        // 0x03E8 (size: 0x10)
    FString Fast Travel Point Identity;                                               // 0x03F8 (size: 0x10)
    bool Smoke Off;                                                                   // 0x0408 (size: 0x1)
    bool Double Smoke;                                                                // 0x0409 (size: 0x1)
    TEnumAsByte<E_AVA_FastTravel_GeoList::Type> Geo Selection;                        // 0x040A (size: 0x1)
    bool Show DB Name;                                                                // 0x040B (size: 0x1)
    FTransform Plaque Transform;                                                      // 0x0410 (size: 0x30)
    FTransform ChimneyTransform;                                                      // 0x0440 (size: 0x30)
    FTransform Plaque On Wall;                                                        // 0x0470 (size: 0x30)
    FTransform Unused;                                                                // 0x04A0 (size: 0x30)
    FTransform PlayerSpawn Loc;                                                       // 0x04D0 (size: 0x30)
    FTransform InteractLocation;                                                      // 0x0500 (size: 0x30)
    class UAkComponent* AK_BP_FastTravel;                                             // 0x0530 (size: 0x8)
    FTransform HUDMarkerLocation;                                                     // 0x0540 (size: 0x30)
    bool bSuppressPlaqueDialogue;                                                     // 0x0570 (size: 0x1)
    class UNiagaraSystem* Niagara System;                                             // 0x0578 (size: 0x8)
    bool New Visibility;                                                              // 0x0580 (size: 0x1)
    bool Chimney Geo Off;                                                             // 0x0581 (size: 0x1)
    FDialogueConversationReference Unlock Dialogue Event;                             // 0x0588 (size: 0x10)
    bool bEnableLocationDialogue;                                                     // 0x0598 (size: 0x1)

    void GetUniqueBeaconId();
    void UpdatePlaqueDialogueSuppressed(bool bShouldBeSuppressed);
    void UserConstructionScript();
    void ReceiveBeginPlay();
    void Bothies Place Componnts();
    void Activate(bool ACTIVE);
    void Test Flames Smoke Toggle();
    void Pillars Place Componnts();
    void Hogwarts Place Componnts();
    void Chimney Place Componnts();
    void Perceived_Interact(const class UObject* Caller);
    void NoLongerPerceived_Interact(const class UObject* Caller);
    void Set Interact and  Match HUD Marker();
    void Hogwarts Update Plaque Rotation();
    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void FastTravelUnlockedLocation(const class UObject* Caller, FString String);
    void FT Plaqe and Bowl Transform();
    void ExecuteUbergraph_BP_FastTravel(int32 EntryPoint);
}; // Size: 0x599

#endif
