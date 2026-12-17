#ifndef UE4SS_SDK_BP_InventoryObject_HPP
#define UE4SS_SDK_BP_InventoryObject_HPP

class ABP_InventoryObject_C : public AInventoryObject
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0330 (size: 0x8)
    class UStaticMeshComponent* StaticMesh;                                           // 0x0338 (size: 0x8)
    class UCognitionStimuliSourceComponent* CognitionStimuliSource;                   // 0x0340 (size: 0x8)
    class UInteractiveObjectComponent* InteractiveObject;                             // 0x0348 (size: 0x8)

    void NewFunction_0(bool NewParam);
    void ReceiveBeginPlay();
    void NotifyPickedUp(FName ItemId, int32 ItemCount);
    void Perceived_Interact(const class UObject* Caller);
    void NoLongerPerceived_Interact(const class UObject* Caller);
    void ExecuteUbergraph_BP_InventoryObject(int32 EntryPoint);
}; // Size: 0x350

#endif
