#ifndef UE4SS_SDK_BP_Sheep_Creature_HPP
#define UE4SS_SDK_BP_Sheep_Creature_HPP

class ABP_Sheep_Creature_C : public ABP_Creature_Character_C
{
    class UExtendedOdcRepulsorComponent* ExtendedOdcRepulsor;                         // 0x2610 (size: 0x8)
    class UBP_NPC_MovementCapsuleComponent_C* NPCMovementCapsule_Head;                // 0x2618 (size: 0x8)
    class UCapsuleComponent* Capsule_neck_02;                                         // 0x2620 (size: 0x8)
    class UCapsuleComponent* Capsule_spine_05;                                        // 0x2628 (size: 0x8)
    class UCapsuleComponent* Capsule_body;                                            // 0x2630 (size: 0x8)
    class UQuadrupedSpineComponent* QuadrupedSpine;                                   // 0x2638 (size: 0x8)

}; // Size: 0x2640

#endif
