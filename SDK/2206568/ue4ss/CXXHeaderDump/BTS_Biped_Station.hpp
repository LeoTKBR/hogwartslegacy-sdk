#ifndef UE4SS_SDK_BTS_Biped_Station_HPP
#define UE4SS_SDK_BTS_Biped_Station_HPP

class UBTS_Biped_Station_C : public UBTService_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00F8 (size: 0x8)
    bool InteractionInitiated;                                                        // 0x0100 (size: 0x1)
    FTimerHandle ButtslideSurfaceTimer;                                               // 0x0108 (size: 0x8)
    bool IsMoving;                                                                    // 0x0110 (size: 0x1)
    FVector WorldDirection;                                                           // 0x0114 (size: 0xC)
    float SlideForwardSpeed;                                                          // 0x0120 (size: 0x4)
    float FrictionOverride;                                                           // 0x0124 (size: 0x4)
    bool RestoreIKState;                                                              // 0x0128 (size: 0x1)

    void SetContexts(bool Flag);
    void ServiceEnd(const class AActor* OwnerActor);
    void ServiceBegin(const class AActor* OwnerActor);
    void ExecuteUbergraph_BTS_Biped_Station(int32 EntryPoint);
}; // Size: 0x129

#endif
