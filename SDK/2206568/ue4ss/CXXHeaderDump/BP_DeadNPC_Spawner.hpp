#ifndef UE4SS_SDK_BP_DeadNPC_Spawner_HPP
#define UE4SS_SDK_BP_DeadNPC_Spawner_HPP

class ABP_DeadNPC_Spawner_C : public AActor
{
    class UChildActorComponent* Dead NPC Dressing;                                    // 0x0248 (size: 0x8)
    class UChildActorComponent* Dead NPC Body;                                        // 0x0250 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0258 (size: 0x8)
    TEnumAsByte<E_DeadNPC_Type::Type> DeadNPC_Selection;                              // 0x0260 (size: 0x1)
    TSubclassOf<class AActor> DeadNPC_BodyType;                                       // 0x0268 (size: 0x8)
    TSubclassOf<class AActor> DeadNPC_DressingType;                                   // 0x0270 (size: 0x8)
    int32 LootLevel;                                                                  // 0x0278 (size: 0x4)
    TMap<TEnumAsByte<E_DeadNPC_Type::Type>, int32> DeadNPC_LootMap;                   // 0x0280 (size: 0x50)
    TArray<FSoftClassPath> DeadNPCBodyRefList;                                        // 0x02D0 (size: 0x10)
    TArray<FSoftClassPath> DeadNPCDressingRefList;                                    // 0x02E0 (size: 0x10)

    void UserConstructionScript();
}; // Size: 0x2F0

#endif
