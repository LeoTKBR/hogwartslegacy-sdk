#ifndef UE4SS_SDK_BP_EnchantedWateringCan_HPP
#define UE4SS_SDK_BP_EnchantedWateringCan_HPP

class ABP_EnchantedWateringCan_C : public AWorldEventActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0280 (size: 0x8)
    class UAkComponent* AK_BP_EnchantedWateringCan;                                   // 0x0288 (size: 0x8)
    class UStaticMeshComponent* VFX_Location;                                         // 0x0290 (size: 0x8)
    class UNiagaraComponent* VFX;                                                     // 0x0298 (size: 0x8)
    class USkeletalMeshComponent* Watering_CAN;                                       // 0x02A0 (size: 0x8)
    class USceneComponent* Root;                                                      // 0x02A8 (size: 0x8)
    class USceneComponent* RotatorPoint;                                              // 0x02B0 (size: 0x8)
    float Movement_Timeline_Directional_Rotation_Alpha_946CD0CE4B8429F33B22E195874159B0; // 0x02B8 (size: 0x4)
    float Movement_Timeline_Alpha_946CD0CE4B8429F33B22E195874159B0;                   // 0x02BC (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Movement_Timeline__Direction_946CD0CE4B8429F33B22E195874159B0; // 0x02C0 (size: 0x1)
    class UTimelineComponent* Movement_Timeline;                                      // 0x02C8 (size: 0x8)
    FVector Initial_Location;                                                         // 0x02D0 (size: 0xC)
    FVector Current_Location;                                                         // 0x02DC (size: 0xC)
    FVector Arc_Mid_Point;                                                            // 0x02E8 (size: 0xC)
    FVector Destination_Location;                                                     // 0x02F4 (size: 0xC)
    FRotator Initial_Rotation;                                                        // 0x0300 (size: 0xC)
    FRotator Current_Rotation;                                                        // 0x030C (size: 0xC)
    FRotator Destination_Rotation;                                                    // 0x0318 (size: 0xC)
    FGameplayTag Tag_To_Detect;                                                       // 0x0324 (size: 0x8)
    TArray<UWorldEventSocketComponent*> Objects_Array;                                // 0x0330 (size: 0x10)
    int32 Current_Index;                                                              // 0x0340 (size: 0x4)
    float Total_Activity_Time;                                                        // 0x0344 (size: 0x4)
    float Max_Activity_Time;                                                          // 0x0348 (size: 0x4)
    TEnumAsByte<E_WateringCanStates::Type> State;                                     // 0x034C (size: 0x1)
    FTimerHandle Activity_Timer;                                                      // 0x0350 (size: 0x8)
    FTimerHandle Behaviour_Timer;                                                     // 0x0358 (size: 0x8)
    int32 Max_Actions;                                                                // 0x0360 (size: 0x4)
    int32 Current_Action_Count;                                                       // 0x0364 (size: 0x4)
    FRotator Directional_Rotation;                                                    // 0x0368 (size: 0xC)
    FRotator Current_Directional_Rotation;                                            // 0x0374 (size: 0xC)
    class USkeletalMeshComponent* NewVar_1;                                           // 0x0380 (size: 0x8)
    class UStaticMeshComponent* NewVar_3;                                             // 0x0388 (size: 0x8)

    void Set_State(TEnumAsByte<E_WateringCanStates::Type> State);
    void RTN_Quadratic_Bezier(FVector A, FVector M, FVector b, float Alpha, FVector& Location);
    void RTN_Arc_Midpoint(FVector Location, FVector Destination, float Arc_Amount, FVector& OffsetMid);
    void Movement_Timeline__FinishedFunc();
    void Movement_Timeline__UpdateFunc();
    void OnAffectedBySpell(const class ASpellTool* SpellTool, class AActor* Instigator, const TArray<UInteractionArchitectAsset*>& DataAssets, class USpellToolRecord* SpellToolRecord, FName SpellType, FGameplayTagContainer Impact, const FHitResult& Hit, const FVector& ImpactDirection);
    void OnAffectedBySpellEnd(const class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, FGameplayTagContainer Impact);
    void OnOverlappedBySpell(class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, FGameplayTagContainer Impact, const FVector& MunitionLocation);
    void OnSpellEffective(class AActor* Instigator);
    void OnSpellIneffective(class AActor* Instigator);
    void OnSpellTooWeak(class AActor* Instigator);
    void ReceiveBeginPlay();
    void Move_Object(FVector Destination, float Arc_Amount, float Movement_Speed, FRotator Movement_Rotation);
    void Play_Custom_Behaviour();
    void Move_To_Index();
    void On_Behaviour_Finished();
    void On_Behvaviour_Start();
    void Get_Socket_ROT_For_VFX();
    void Switch_State();
    void Stop_Custom_Behaviour();
    void OnHitBySpell(const class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, const FHitResult& Hit, const FVector& ImpactDirection);
    void ExecuteUbergraph_BP_EnchantedWateringCan(int32 EntryPoint);
}; // Size: 0x390

#endif
