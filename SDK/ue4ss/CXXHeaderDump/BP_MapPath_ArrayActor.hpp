#ifndef UE4SS_SDK_BP_MapPath_ArrayActor_HPP
#define UE4SS_SDK_BP_MapPath_ArrayActor_HPP

class ABP_MapPath_ArrayActor_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class USceneComponent* Scene;                                                     // 0x0250 (size: 0x8)
    float Width of Path;                                                              // 0x0258 (size: 0x4)
    FString StepNickname;                                                             // 0x0260 (size: 0x10)
    TArray<ATargetPoint*> PathSec1;                                                   // 0x0270 (size: 0x10)
    TArray<ATargetPoint*> PathSec2;                                                   // 0x0280 (size: 0x10)
    TArray<ATargetPoint*> PathSec3;                                                   // 0x0290 (size: 0x10)
    TArray<ATargetPoint*> PathSec4;                                                   // 0x02A0 (size: 0x10)
    class ATriggerBox* Trigger;                                                       // 0x02B0 (size: 0x8)

    void ReceiveBeginPlay();
    void EnteredTrig(class AActor* OverlappedActor, class AActor* OtherActor);
    void DM01_01_Updated(const class UObject* Caller, const FName& String);
    void ExecuteUbergraph_BP_MapPath_ArrayActor(int32 EntryPoint);
}; // Size: 0x2B8

#endif
