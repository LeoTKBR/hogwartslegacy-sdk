#ifndef UE4SS_SDK_BP_DungeonInteract_HPP
#define UE4SS_SDK_BP_DungeonInteract_HPP

class ABP_DungeonInteract_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UCognitionStimuliSourceComponent* CognitionStimuliSource;                   // 0x0250 (size: 0x8)
    class UCapsuleComponent* Capsule;                                                 // 0x0258 (size: 0x8)
    class UWidgetComponent* TextName;                                                 // 0x0260 (size: 0x8)
    class UBillboardComponent* Billboard;                                             // 0x0268 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0270 (size: 0x8)
    FBP_DungeonInteract_CInteractedWith InteractedWith;                               // 0x0278 (size: 0x10)
    void InteractedWith();
    class AActor* Parent;                                                             // 0x0288 (size: 0x8)
    bool ShowUI;                                                                      // 0x0290 (size: 0x1)
    FName DungeonName;                                                                // 0x0294 (size: 0x8)

    void Interact(class UBTService_AvaAITree* AvaService);
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_DungeonInteract(int32 EntryPoint);
    void InteractedWith__DelegateSignature();
}; // Size: 0x29C

#endif
