#ifndef UE4SS_SDK_BP_StealthTakedownInteractActor_HPP
#define UE4SS_SDK_BP_StealthTakedownInteractActor_HPP

class ABP_StealthTakedownInteractActor_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UCognitionStimuliSourceComponent* CognitionStimuliSource;                   // 0x0250 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0258 (size: 0x8)
    class AEnemy_Character* AutoTargetEnemy;                                          // 0x0260 (size: 0x8)
    bool StealthAttackDisabled;                                                       // 0x0268 (size: 0x1)

    void ReceiveTick(float DeltaSeconds);
    void ReceiveBeginPlay();
    void Perceived_Interact(const class UObject* Caller);
    void NoLongerPerceived_Interact(const class UObject* Caller);
    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void ExecuteUbergraph_BP_StealthTakedownInteractActor(int32 EntryPoint);
}; // Size: 0x269

#endif
