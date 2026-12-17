#ifndef UE4SS_SDK_BP_PawnCollisionActor_Capsule_HPP
#define UE4SS_SDK_BP_PawnCollisionActor_Capsule_HPP

class ABP_PawnCollisionActor_Capsule_C : public AActor
{
    class UBillboardComponent* Billboard;                                             // 0x0248 (size: 0x8)
    class UCapsuleComponent* CollisionCapsule;                                        // 0x0250 (size: 0x8)
    float Capsule Half Height;                                                        // 0x0258 (size: 0x4)
    float Capsule Radius;                                                             // 0x025C (size: 0x4)

    void UserConstructionScript();
}; // Size: 0x260

#endif
