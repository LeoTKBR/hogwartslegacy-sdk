#ifndef UE4SS_SDK_BP_Hare_Creature_HPP
#define UE4SS_SDK_BP_Hare_Creature_HPP

class ABP_Hare_Creature_C : public ABP_Creature_Character_C
{
    class UBP_NPC_MovementCapsuleComponent_C* NPCMovementCapsule_Head;                // 0x2610 (size: 0x8)
    class UQuadrupedSpineComponent* QuadrupedSpine;                                   // 0x2618 (size: 0x8)
    class UCapsuleComponent* Capsule_neck_01;                                         // 0x2620 (size: 0x8)

}; // Size: 0x2628

#endif
