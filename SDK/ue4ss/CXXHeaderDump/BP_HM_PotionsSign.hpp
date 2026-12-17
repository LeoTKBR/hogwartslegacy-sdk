#ifndef UE4SS_SDK_BP_HM_PotionsSign_HPP
#define UE4SS_SDK_BP_HM_PotionsSign_HPP

class ABP_HM_PotionsSign_C : public AActor
{
    class UPhysicsConstraintComponent* PhysicsConstraint;                             // 0x0248 (size: 0x8)
    class UStaticMeshComponent* Base;                                                 // 0x0250 (size: 0x8)
    class UStaticMeshComponent* Anchor;                                               // 0x0258 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0260 (size: 0x8)

    void UserConstructionScript();
}; // Size: 0x268

#endif
