#ifndef UE4SS_SDK_BP_Kneazle_Creature_HPP
#define UE4SS_SDK_BP_Kneazle_Creature_HPP

class ABP_Kneazle_Creature_C : public ABP_Creature_Character_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x2610 (size: 0x8)
    class UExtendedOdcRepulsorComponent* ExtendedOdcRepulsor;                         // 0x2618 (size: 0x8)
    class UBP_NPC_MovementCapsuleComponent_C* NPCMovementCapsule_Head;                // 0x2620 (size: 0x8)
    class UCapsuleComponent* Capsule_spine_05;                                        // 0x2628 (size: 0x8)
    class UCapsuleComponent* Capsule_body;                                            // 0x2630 (size: 0x8)
    class UQuadrupedSpineComponent* QuadrupedSpine;                                   // 0x2638 (size: 0x8)
    class UBP_CreatureNurture_C* BP_CreatureNurture;                                  // 0x2640 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_Kneazle_Creature(int32 EntryPoint);
}; // Size: 0x2648

#endif
