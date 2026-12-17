#ifndef UE4SS_SDK_BP_WE_HungryForRubbish_Bin_HPP
#define UE4SS_SDK_BP_WE_HungryForRubbish_Bin_HPP

class ABP_WE_HungryForRubbish_Bin_C : public APhoenixBudgetedActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class USceneComponent* BurpLocator;                                               // 0x0270 (size: 0x8)
    class UBoxComponent* StomachDetectionBox;                                         // 0x0278 (size: 0x8)
    class UBoxComponent* Box5;                                                        // 0x0280 (size: 0x8)
    class UBoxComponent* Box4;                                                        // 0x0288 (size: 0x8)
    class UBoxComponent* Box3;                                                        // 0x0290 (size: 0x8)
    class UBoxComponent* Box2;                                                        // 0x0298 (size: 0x8)
    class UBoxComponent* Box1;                                                        // 0x02A0 (size: 0x8)
    class USceneComponent* walls;                                                     // 0x02A8 (size: 0x8)
    class UBoxComponent* BigDetectionBox;                                             // 0x02B0 (size: 0x8)
    class UBoxComponent* MouthDetectionBox;                                           // 0x02B8 (size: 0x8)
    class USkeletalMeshComponent* SK_WE_HungryForRubbish_Bin;                         // 0x02C0 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x02C8 (size: 0x8)
    class UABP_WE_HungryForRubbish_C* Anim instance ref;                              // 0x02D0 (size: 0x8)
    float BurpTrashProbability;                                                       // 0x02D8 (size: 0x4)
    TEnumAsByte<E_House::Type> House;                                                 // 0x02DC (size: 0x1)

    void SetHouse(TEnumAsByte<HouseIds> In House);
    void CloseLidTimer();
    void ReceiveBeginPlay();
    void BndEvt__Box_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void BndEvt__Box_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    void BndEvt__MouthDetectionBox_K2Node_ComponentBoundEvent_2_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void BndEvt__StomachDetectionBox_K2Node_ComponentBoundEvent_3_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void BurpEvent();
    void ExecuteUbergraph_BP_WE_HungryForRubbish_Bin(int32 EntryPoint);
}; // Size: 0x2DD

#endif
