#ifndef UE4SS_SDK_BP_HW_Dogweed_HangPots_A_HPP
#define UE4SS_SDK_BP_HW_Dogweed_HangPots_A_HPP

class ABP_HW_Dogweed_HangPots_A_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UStaticMeshComponent* SM_HW_Dogweed_HangPots__B;                            // 0x0250 (size: 0x8)
    class UStaticMeshComponent* SM_HW_Dogweed_HangPots__D;                            // 0x0258 (size: 0x8)
    class UPhysicalResponseComponent* PhysicalResponseD;                              // 0x0260 (size: 0x8)
    class UStaticMeshComponent* SM_HW_Dogweed_HangPots__C;                            // 0x0268 (size: 0x8)
    class UPhysicalResponseComponent* PhysicalResponseC;                              // 0x0270 (size: 0x8)
    class UStaticMeshComponent* SM_HW_Dogweed_HangPots__A;                            // 0x0278 (size: 0x8)
    class UPhysicalResponseComponent* Phys response main;                             // 0x0280 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0288 (size: 0x8)

    void ObjectPhysicalResponseImpact(float ImpactIntensity, const FName SpellName, const FName ResponseConfigName, const FVector& ImpactLocation);
    void ExecuteUbergraph_BP_HW_Dogweed_HangPots_A(int32 EntryPoint);
}; // Size: 0x290

#endif
