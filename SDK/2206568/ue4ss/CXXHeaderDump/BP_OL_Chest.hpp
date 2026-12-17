#ifndef UE4SS_SDK_BP_OL_Chest_HPP
#define UE4SS_SDK_BP_OL_Chest_HPP

class ABP_OL_Chest_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UChildActorComponent* Parent;                                               // 0x0250 (size: 0x8)
    class UChildActorComponent* BP_OL_Chest_Marker;                                   // 0x0258 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0260 (size: 0x8)
    TEnumAsByte<E_OL_ChestType::Type> Chest Type;                                     // 0x0268 (size: 0x1)
    int32 Prop Index;                                                                 // 0x026C (size: 0x4)
    TEnumAsByte<E_OL_ChestCategory::Type> Chest Category;                             // 0x0270 (size: 0x1)
    TEnumAsByte<E_OL_ChestCoverType::Type> Chest Cover Type;                          // 0x0271 (size: 0x1)
    TMap<TEnumAsByte<E_OL_ChestType::Type>, TSoftClassPtr<AActor>> Map to Container;  // 0x0278 (size: 0x50)
    FTransform Zero;                                                                  // 0x02D0 (size: 0x30)
    FTransform Offset;                                                                // 0x0300 (size: 0x30)
    FName ChestOwner;                                                                 // 0x0330 (size: 0x8)

    void UserConstructionScript();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_OL_Chest(int32 EntryPoint);
}; // Size: 0x338

#endif
