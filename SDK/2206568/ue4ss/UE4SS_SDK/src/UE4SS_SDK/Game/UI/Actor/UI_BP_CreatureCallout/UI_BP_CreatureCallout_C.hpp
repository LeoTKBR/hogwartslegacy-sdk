#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class ACreature_Character;
    class UBorder;
    class UCallOutComponent;
    class UCanvasPanel;
    class UCreatureState;
    class UCreature_NurtureComponent;
    class UHorizontalBox;
    class UImage;
    class UObjectStateInfo;
    class UPhoenixTextBlock;
    class UProgressBar;
    class UUI_BP_CreatureStatusSummary_C;
    class UWidget;

    // Super Size: 0x2E8
    // Size: 0x3A0 (unaligned: 0x3A0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_CreatureCallout_C : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2E8
        UBorder* Border_AlbinoColour{}; // 0x2F0
        UBorder* Border_GenderColor{}; // 0x2F8
        UImage* Creature_AlbinoIcon{}; // 0x300
        UImage* Creature_GenderIcon{}; // 0x308
        UHorizontalBox* CreaturePanel{}; // 0x310
        UUI_BP_CreatureStatusSummary_C* CreatureStatusSummary{}; // 0x318
        UImage* EnemyLevelTriangle{}; // 0x320
        UProgressBar* HealthBar{}; // 0x328
        UBorder* HealthBorder{}; // 0x330
        UPhoenixTextBlock* LevelText{}; // 0x338
        UBorder* nameBorder{}; // 0x340
        UHorizontalBox* nameBox{}; // 0x348
        UCanvasPanel* NPCStatus_Bottom{}; // 0x350
        UBorder* npcStatusBorder{}; // 0x358
        UPhoenixTextBlock* TargetName_Label{}; // 0x360
        AActor* ParentActor{}; // 0x368
        bool Hidebarwhenfull{}; // 0x370
        bool bHasSetCreatureName{}; // 0x371
        uint8 padding_1[0x6]{}; // 0x372
        UCreature_NurtureComponent* NurtureComponent{}; // 0x378
        UCreatureState* CreatureState{}; // 0x380
        AActor* CreatureCharacter{}; // 0x388
        bool Allies{}; // 0x390
        bool ForceHideBar{}; // 0x391
        uint8 padding_2[0x6]{}; // 0x392
        UObjectStateInfo* ObjectStateInfo{}; // 0x398

        // Functions.
        UWidget* GetOffscreenIndicator()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_CreatureCallout.UI_BP_CreatureCallout_C:GetOffscreenIndicator", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWidget*, 0x0)
        }
        float GetOutroDuration(int32 OutroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_CreatureCallout.UI_BP_CreatureCallout_C:GetOutroDuration", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        void IsCreatureTame(ACreature_Character* Creature, bool& bIsTame)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_CreatureCallout.UI_BP_CreatureCallout_C:IsCreatureTame", 9)
            UE_COPY_PROPERTY_CUSTOM(Creature, ACreature_Character*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsTame, bool, 0x8)
        }
        void UpdateBarPercent(float HealthPercent, float DamageAmount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_CreatureCallout.UI_BP_CreatureCallout_C:UpdateBarPercent", 8)
            UE_COPY_PROPERTY_CUSTOM(HealthPercent, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DamageAmount, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void targeted()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_CreatureCallout.UI_BP_CreatureCallout_C:targeted", 0)
            UE_CALL_FUNCTION()
        }
        void SetupCreatureSpecificUIWild(AActor* CreatureCharacterActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_CreatureCallout.UI_BP_CreatureCallout_C:SetupCreatureSpecificUIWild", 8)
            UE_COPY_PROPERTY_CUSTOM(CreatureCharacterActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateCreatureSpecificUI(UCreatureState* CreatureState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_CreatureCallout.UI_BP_CreatureCallout_C:UpdateCreatureSpecificUI", 8)
            UE_COPY_PROPERTY_CUSTOM(CreatureState, UCreatureState*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupCreatureSpecificUI(AActor* CreatureCharacterActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_CreatureCallout.UI_BP_CreatureCallout_C:SetupCreatureSpecificUI", 8)
            UE_COPY_PROPERTY_CUSTOM(CreatureCharacterActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCalloutVisibility(bool IsVisible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_CreatureCallout.UI_BP_CreatureCallout_C:SetCalloutVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(IsVisible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void AttackThreatDataChange(bool Revealio)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_CreatureCallout.UI_BP_CreatureCallout_C:AttackThreatDataChange", 1)
            UE_COPY_PROPERTY_CUSTOM(Revealio, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void AwareStateInfoChanged(bool bFromUpdate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_CreatureCallout.UI_BP_CreatureCallout_C:AwareStateInfoChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(bFromUpdate, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHasOffscreenProxyActive(bool HasOffscreenProxy)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_CreatureCallout.UI_BP_CreatureCallout_C:SetHasOffscreenProxyActive", 1)
            UE_COPY_PROPERTY_CUSTOM(HasOffscreenProxy, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsOffscreenCallout(bool IsOffscreen)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_CreatureCallout.UI_BP_CreatureCallout_C:SetIsOffscreenCallout", 1)
            UE_COPY_PROPERTY_CUSTOM(IsOffscreen, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateCallOutUI(FName CharacterID, float BarPercent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_CreatureCallout.UI_BP_CreatureCallout_C:UpdateCallOutUI", 12)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BarPercent, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetupWidget(AActor* Parent, UCallOutComponent* CallOutComponent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_CreatureCallout.UI_BP_CreatureCallout_C:SetupWidget", 16)
            UE_COPY_PROPERTY_CUSTOM(Parent, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CallOutComponent, UCallOutComponent*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ShowWidget(bool Revealio)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_CreatureCallout.UI_BP_CreatureCallout_C:ShowWidget", 1)
            UE_COPY_PROPERTY_CUSTOM(Revealio, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupCreatureUI(AActor* CreatureActor, bool IsTamed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_CreatureCallout.UI_BP_CreatureCallout_C:SetupCreatureUI", 9)
            UE_COPY_PROPERTY_CUSTOM(CreatureActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsTamed, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_CreatureCallout.UI_BP_CreatureCallout_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void HealthBarUpdate(AActor* Target, float InHealthChange, bool IndicateHUD)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_CreatureCallout.UI_BP_CreatureCallout_C:HealthBarUpdate", 13)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InHealthChange, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(IndicateHUD, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_CreatureCallout(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_CreatureCallout.UI_BP_CreatureCallout_C:ExecuteUbergraph_UI_BP_CreatureCallout", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
