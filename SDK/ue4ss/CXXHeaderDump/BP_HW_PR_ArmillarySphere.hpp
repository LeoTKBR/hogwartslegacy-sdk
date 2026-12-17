#ifndef UE4SS_SDK_BP_HW_PR_ArmillarySphere_HPP
#define UE4SS_SDK_BP_HW_PR_ArmillarySphere_HPP

class ABP_HW_PR_ArmillarySphere_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UPhysicalResponseComponent* PhysicalResponse1;                              // 0x0250 (size: 0x8)
    class UPhysicalResponseComponent* PhysicalResponse2;                              // 0x0258 (size: 0x8)
    class UStaticMeshComponent* SM_HW_PR_ArmilarySphere_Piece_02;                     // 0x0260 (size: 0x8)
    class UStaticMeshComponent* SM_HW_PR_ArmilarySphere_Piece_03;                     // 0x0268 (size: 0x8)
    class UPhysicalResponseComponent* PhysicalResponse;                               // 0x0270 (size: 0x8)
    class UStaticMeshComponent* SM_HW_PR_ArmilarySphere_Piece_06;                     // 0x0278 (size: 0x8)
    class UStaticMeshComponent* SM_HW_PR_ArmilarySphere_Piece_01;                     // 0x0280 (size: 0x8)
    class UPhysicalResponseComponent* Phys response main;                             // 0x0288 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0290 (size: 0x8)

    void ObjectPhysicalResponseImpact(float ImpactIntensity, const FName SpellName, const FName ResponseConfigName, const FVector& ImpactLocation);
    void ExecuteUbergraph_BP_HW_PR_ArmillarySphere(int32 EntryPoint);
}; // Size: 0x298

#endif
