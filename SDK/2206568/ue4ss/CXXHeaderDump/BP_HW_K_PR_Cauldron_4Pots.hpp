#ifndef UE4SS_SDK_BP_HW_K_PR_Cauldron_4Pots_HPP
#define UE4SS_SDK_BP_HW_K_PR_Cauldron_4Pots_HPP

class ABP_HW_K_PR_Cauldron_4Pots_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UObjectStateComponent* ObjectState;                                         // 0x0250 (size: 0x8)
    class UStaticMeshComponent* SM_HM_Stacking_Cauldron_4Pots_D_9;                    // 0x0258 (size: 0x8)
    class UPhysicalResponseComponent* PhysicalResponseE;                              // 0x0260 (size: 0x8)
    class UStaticMeshComponent* SM_HM_Stacking_Cauldron_4Pots_E_7;                    // 0x0268 (size: 0x8)
    class UPhysicalResponseComponent* PhysicalResponseB;                              // 0x0270 (size: 0x8)
    class UStaticMeshComponent* SM_HM_Stacking_Cauldron_4Pots_B_7;                    // 0x0278 (size: 0x8)
    class UStaticMeshComponent* SM_HM_Stacking_Cauldron_4Pots_A_8;                    // 0x0280 (size: 0x8)
    class UPhysicalResponseComponent* Phys response main;                             // 0x0288 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0290 (size: 0x8)

    void ObjectPhysicalResponseImpact(float ImpactIntensity, const FName SpellName, const FName ResponseConfigName, const FVector& ImpactLocation);
    void ExecuteUbergraph_BP_HW_K_PR_Cauldron_4Pots(int32 EntryPoint);
}; // Size: 0x298

#endif
