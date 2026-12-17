#ifndef UE4SS_SDK_BP_Hogwarts_Express_Navigation_Spline_HPP
#define UE4SS_SDK_BP_Hogwarts_Express_Navigation_Spline_HPP

class ABP_Hogwarts_Express_Navigation_Spline_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UBoxComponent* EndOfTrackTrigger;                                           // 0x0250 (size: 0x8)
    class UTrainNavigationSplineComponent* TrainNavigationSpline;                     // 0x0258 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0260 (size: 0x8)

    void ReverseSplinePoints();
    void UserConstructionScript();
    void BndEvt__Box_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void ExecuteUbergraph_BP_Hogwarts_Express_Navigation_Spline(int32 EntryPoint);
}; // Size: 0x268

#endif
