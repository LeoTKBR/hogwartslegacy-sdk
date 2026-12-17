#ifndef UE4SS_SDK_UI_BP_CreatureCallout_HPP
#define UE4SS_SDK_UI_BP_CreatureCallout_HPP

class UUI_BP_CreatureCallout_C : public UHUDElementGroup
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E8 (size: 0x8)
    class UBorder* Border_AlbinoColour;                                               // 0x02F0 (size: 0x8)
    class UBorder* Border_GenderColor;                                                // 0x02F8 (size: 0x8)
    class UImage* Creature_AlbinoIcon;                                                // 0x0300 (size: 0x8)
    class UImage* Creature_GenderIcon;                                                // 0x0308 (size: 0x8)
    class UHorizontalBox* CreaturePanel;                                              // 0x0310 (size: 0x8)
    class UUI_BP_CreatureStatusSummary_C* CreatureStatusSummary;                      // 0x0318 (size: 0x8)
    class UImage* EnemyLevelTriangle;                                                 // 0x0320 (size: 0x8)
    class UProgressBar* HealthBar;                                                    // 0x0328 (size: 0x8)
    class UBorder* HealthBorder;                                                      // 0x0330 (size: 0x8)
    class UPhoenixTextBlock* LevelText;                                               // 0x0338 (size: 0x8)
    class UBorder* nameBorder;                                                        // 0x0340 (size: 0x8)
    class UHorizontalBox* nameBox;                                                    // 0x0348 (size: 0x8)
    class UCanvasPanel* NPCStatus_Bottom;                                             // 0x0350 (size: 0x8)
    class UBorder* npcStatusBorder;                                                   // 0x0358 (size: 0x8)
    class UPhoenixTextBlock* TargetName_Label;                                        // 0x0360 (size: 0x8)
    class AActor* ParentActor;                                                        // 0x0368 (size: 0x8)
    bool Hide bar when full;                                                          // 0x0370 (size: 0x1)
    bool bHasSetCreatureName;                                                         // 0x0371 (size: 0x1)
    class UCreature_NurtureComponent* NurtureComponent;                               // 0x0378 (size: 0x8)
    class UCreatureState* CreatureState;                                              // 0x0380 (size: 0x8)
    class AActor* CreatureCharacter;                                                  // 0x0388 (size: 0x8)
    bool Allies;                                                                      // 0x0390 (size: 0x1)
    bool ForceHideBar;                                                                // 0x0391 (size: 0x1)
    class UObjectStateInfo* ObjectStateInfo;                                          // 0x0398 (size: 0x8)

    void GetOffscreenIndicator();
    void GetOutroDuration(const int32 OutroType);
    void IsCreatureTame(class ACreature_Character* Creature, bool& bIsTame);
    void UpdateBarPercent(float HealthPercent, float DamageAmount);
    void targeted();
    void SetupCreatureSpecificUIWild(class AActor* CreatureCharacterActor);
    void UpdateCreatureSpecificUI(class UCreatureState* CreatureState);
    void SetupCreatureSpecificUI(class AActor* CreatureCharacterActor);
    void SetCalloutVisibility(bool IsVisible);
    void AttackThreatDataChange(bool Revealio);
    void AwareStateInfoChanged(bool bFromUpdate);
    void SetHasOffscreenProxyActive(bool HasOffscreenProxy);
    void SetIsOffscreenCallout(bool IsOffscreen);
    void UpdateCallOutUI(FName CharacterID, float BarPercent);
    void SetupWidget(class AActor* Parent, class UCallOutComponent* CallOutComponent);
    void ShowWidget(bool Revealio);
    void SetupCreatureUI(class AActor* CreatureActor, bool IsTamed);
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void HealthBarUpdate(class AActor* Target, float InHealthChange, bool IndicateHUD);
    void ExecuteUbergraph_UI_BP_CreatureCallout(int32 EntryPoint);
}; // Size: 0x3A0

#endif
