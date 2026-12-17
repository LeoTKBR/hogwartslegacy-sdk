#ifndef UE4SS_SDK_BP_RailTravel_HPP
#define UE4SS_SDK_BP_RailTravel_HPP

class ABP_RailTravel_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UCognitionStimuliSourceComponent* CognitionStimuliSource;                   // 0x0250 (size: 0x8)
    class UStaticMeshComponent* CylinderOverlap;                                      // 0x0258 (size: 0x8)
    class USplineComponent* Spline;                                                   // 0x0260 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0268 (size: 0x8)
    TSoftClassPtr<AActor> WingedBoarSoftClass;                                        // 0x0270 (size: 0x28)
    bool Loaded;                                                                      // 0x0298 (size: 0x1)

    void UserConstructionScript();
    void OnLoaded_3760AC4F441A6F01D5ACA992D45BFB6A(UClass* Loaded);
    void ReceiveActorEndOverlap(class AActor* OtherActor);
    void ReceiveActorBeginOverlap(class AActor* OtherActor);
    void ReceiveBeginPlay();
    void ReceiveTick(float DeltaSeconds);
    void ExecuteUbergraph_BP_RailTravel(int32 EntryPoint);
}; // Size: 0x299

#endif
