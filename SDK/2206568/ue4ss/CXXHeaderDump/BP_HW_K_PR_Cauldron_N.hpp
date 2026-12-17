#ifndef UE4SS_SDK_BP_HW_K_PR_Cauldron_N_HPP
#define UE4SS_SDK_BP_HW_K_PR_Cauldron_N_HPP

class ABP_HW_K_PR_Cauldron_N_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UObjectStateComponent* ObjectState;                                         // 0x0250 (size: 0x8)
    class UStaticMeshComponent* SM_HW_K_PR_Cauldron__N6;                              // 0x0258 (size: 0x8)
    class UPhysicalResponseComponent* PhysicalResponseN6;                             // 0x0260 (size: 0x8)
    class UStaticMeshComponent* SM_HW_K_PR_Cauldron__N5;                              // 0x0268 (size: 0x8)
    class UPhysicalResponseComponent* PhysicalResponseN5;                             // 0x0270 (size: 0x8)
    class UStaticMeshComponent* SM_HW_K_PR_Cauldron__N4;                              // 0x0278 (size: 0x8)
    class UPhysicalResponseComponent* PhysicalResponse;                               // 0x0280 (size: 0x8)
    class UStaticMeshComponent* SM_HW_K_PR_Cauldron__N3;                              // 0x0288 (size: 0x8)
    class UPhysicalResponseComponent* Phys response main;                             // 0x0290 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0298 (size: 0x8)

    void ObjectPhysicalResponseImpact(float ImpactIntensity, const FName SpellName, const FName ResponseConfigName, const FVector& ImpactLocation);
    void ExecuteUbergraph_BP_HW_K_PR_Cauldron_N(int32 EntryPoint);
}; // Size: 0x2A0

#endif
