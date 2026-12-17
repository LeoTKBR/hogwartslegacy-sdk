#ifndef UE4SS_SDK_UI_BP_EnemyCallout_HPP
#define UE4SS_SDK_UI_BP_EnemyCallout_HPP

class UUI_BP_EnemyCallout_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* Outro_SparksTime;                                         // 0x0330 (size: 0x8)
    class UWidgetAnimation* Outro_Erode;                                              // 0x0338 (size: 0x8)
    class UWidgetAnimation* Outro_Normal;                                             // 0x0340 (size: 0x8)
    class UWidgetAnimation* Intro;                                                    // 0x0348 (size: 0x8)
    class UImage* EmbersCard;                                                         // 0x0350 (size: 0x8)
    class UImage* EnemyLevelTriangle;                                                 // 0x0358 (size: 0x8)
    class UImage* EnemyLevelTriangleShadow;                                           // 0x0360 (size: 0x8)
    class URetainerBox* ErosionEffect;                                                // 0x0368 (size: 0x8)
    class UUI_BP_FancyEnemyHealthBar_C* FancyHealthBar;                               // 0x0370 (size: 0x8)
    class UOverlay* FrameMain;                                                        // 0x0378 (size: 0x8)
    class UPhoenixTextBlock* LevelText;                                               // 0x0380 (size: 0x8)
    class UHorizontalBox* nameBox;                                                    // 0x0388 (size: 0x8)
    class UOverlay* NPCStatus_Level;                                                  // 0x0390 (size: 0x8)
    class UPhoenixTextBlock* TargetName_Label;                                        // 0x0398 (size: 0x8)
    class UObjectStateInfo* ObjectStateInfo;                                          // 0x03A0 (size: 0x8)
    class ANPC_Character* NPC_Character;                                              // 0x03A8 (size: 0x8)
    FRuntimeFloatCurve IntroCurve;                                                    // 0x03B0 (size: 0x88)
    FRuntimeFloatCurve OutroCurve;                                                    // 0x0438 (size: 0x88)
    class UMaterialInstanceDynamic* ErosionMaterial;                                  // 0x04C0 (size: 0x8)

    void GetOffscreenIndicator();
    void GetOutroDuration(const int32 OutroType);
    void NPC Character State Setup(class ANPC_Character* NPC_Character);
    void HealthChanged(class AActor* Target, float InHealthChange, bool IndicateHUD);
    void ShowWidget(bool Revealio);
    void SetupWidget(class AActor* Parent, class UCallOutComponent* CallOutComponent);
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void OnIntroStarted(const int32 IntroType, const float IntroDuration);
    void OnOutroStarted(const int32 OutroType, const float OutroDuration);
    void Construct();
    void UpdateCallOutUI(FName CharacterID, float BarPercent);
    void SetIsOffscreenCallout(bool IsOffscreen);
    void SetHasOffscreenProxyActive(bool HasOffscreenProxy);
    void AwareStateInfoChanged(bool bFromUpdate);
    void AttackThreatDataChange(bool Revealio);
    void ExecuteUbergraph_UI_BP_EnemyCallout(int32 EntryPoint);
}; // Size: 0x4C8

#endif
