#ifndef UE4SS_SDK_BP_DH_Item_HPP
#define UE4SS_SDK_BP_DH_Item_HPP

class ABP_DH_Item_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UCognitionStimuliSourceComponent* CognitionStimuliSource;                   // 0x0250 (size: 0x8)
    class UStaticMeshComponent* StaticMesh;                                           // 0x0258 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0260 (size: 0x8)
    FName ItemType;                                                                   // 0x0268 (size: 0x8)
    FVector StartingLocation;                                                         // 0x0270 (size: 0xC)
    float HoverDegrees;                                                               // 0x027C (size: 0x4)
    float HoverSpeedDegrees;                                                          // 0x0280 (size: 0x4)
    float HoverDistance;                                                              // 0x0284 (size: 0x4)
    FString NotificationTitle;                                                        // 0x0288 (size: 0x10)
    FString NotificationIcon;                                                         // 0x0298 (size: 0x10)

    void FOFF();
    void ShowItem();
    void HideItem();
    void InteractionInitiated(const class UObject* Caller);
    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void ReceiveBeginPlay();
    void ReceiveTick(float DeltaSeconds);
    void ExecuteUbergraph_BP_DH_Item(int32 EntryPoint);
}; // Size: 0x2A8

#endif
