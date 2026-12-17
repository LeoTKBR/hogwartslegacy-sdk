#ifndef UE4SS_SDK_BP_Rat_Creature_HPP
#define UE4SS_SDK_BP_Rat_Creature_HPP

class ABP_Rat_Creature_C : public ABP_Creature_Character_C
{
    class UBP_NPC_MovementCapsuleComponent_C* NPCMovementCapsule_Head;                // 0x2610 (size: 0x8)
    class UBP_CreatureNurture_C* BP_CreatureNurture;                                  // 0x2618 (size: 0x8)
    class UQuadrupedSpineComponent* QuadrupedSpine;                                   // 0x2620 (size: 0x8)

}; // Size: 0x2628

#endif
