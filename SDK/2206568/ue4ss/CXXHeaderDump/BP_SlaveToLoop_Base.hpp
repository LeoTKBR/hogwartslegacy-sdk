#ifndef UE4SS_SDK_BP_SlaveToLoop_Base_HPP
#define UE4SS_SDK_BP_SlaveToLoop_Base_HPP

class ABP_SlaveToLoop_Base_C : public APhoenixBudgetedActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class USlaveToSplineComponent* SlaveToSpline;                                     // 0x0270 (size: 0x8)
    class USplineComponent* Spline;                                                   // 0x0278 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0280 (size: 0x8)
    float Speed;                                                                      // 0x0288 (size: 0x4)
    float MinRandomSpeed;                                                             // 0x028C (size: 0x4)
    float MaxRandomSpeed;                                                             // 0x0290 (size: 0x4)
    bool RandomizeDirectionOnSpawn;                                                   // 0x0294 (size: 0x1)
    bool RandomizeStartPositionOnSpawn;                                               // 0x0295 (size: 0x1)
    bool RandomizeSpeedOnSpawn;                                                       // 0x0296 (size: 0x1)
    float Radius;                                                                     // 0x0298 (size: 0x4)
    int32 NumPoints;                                                                  // 0x029C (size: 0x4)
    float Roll;                                                                       // 0x02A0 (size: 0x4)
    float Eccentricity;                                                               // 0x02A4 (size: 0x4)
    float HeightChange;                                                               // 0x02A8 (size: 0x4)

    void RegenerateSpline();
    void UserConstructionScript();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_SlaveToLoop_Base(int32 EntryPoint);
}; // Size: 0x2AC

#endif
