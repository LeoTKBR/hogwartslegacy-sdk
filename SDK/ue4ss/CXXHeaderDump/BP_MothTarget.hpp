#ifndef UE4SS_SDK_BP_MothTarget_HPP
#define UE4SS_SDK_BP_MothTarget_HPP

class ABP_MothTarget_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class USphereComponent* Sphere1;                                                  // 0x0250 (size: 0x8)
    class UStaticMeshComponent* Sphere;                                               // 0x0258 (size: 0x8)
    bool Occupied;                                                                    // 0x0260 (size: 0x1)
    FBP_MothTarget_CIsOccupied IsOccupied;                                            // 0x0268 (size: 0x10)
    void IsOccupied();
    FBP_MothTarget_CIsVacant IsVacant;                                                // 0x0278 (size: 0x10)
    void IsVacant();
    TArray<AActor*> Targets;                                                          // 0x0288 (size: 0x10)
    class ABP_Moth_C* Moth;                                                           // 0x0298 (size: 0x8)
    bool MothAttached;                                                                // 0x02A0 (size: 0x1)
    bool HideAttachedMoth;                                                            // 0x02A1 (size: 0x1)
    bool ACTIVE;                                                                      // 0x02A2 (size: 0x1)
    bool PlayLandingEvent;                                                            // 0x02A3 (size: 0x1)
    float MothScale;                                                                  // 0x02A4 (size: 0x4)
    bool ForceHover;                                                                  // 0x02A8 (size: 0x1)
    bool CanDetach;                                                                   // 0x02A9 (size: 0x1)

    void On(class ABP_Moth_C* Moth);
    void Off();
    void Check();
    void DestroyMoth();
    void LandingEvent();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_MothTarget(int32 EntryPoint);
    void IsVacant__DelegateSignature();
    void IsOccupied__DelegateSignature();
}; // Size: 0x2AA

#endif
