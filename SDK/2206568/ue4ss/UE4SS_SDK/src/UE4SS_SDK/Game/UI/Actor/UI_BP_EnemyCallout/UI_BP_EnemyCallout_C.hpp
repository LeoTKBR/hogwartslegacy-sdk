#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class ANPC_Character;
    class UCallOutComponent;
    class UHorizontalBox;
    class UImage;
    class UMaterialInstanceDynamic;
    class UObjectStateInfo;
    class UOverlay;
    class UPhoenixTextBlock;
    class URetainerBox;
    class UUI_BP_FancyEnemyHealthBar_C;
    class UWidget;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x4C8 (unaligned: 0x4C8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_EnemyCallout_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* Outro_SparksTime{}; // 0x330
        UWidgetAnimation* Outro_Erode{}; // 0x338
        UWidgetAnimation* Outro_Normal{}; // 0x340
        UWidgetAnimation* Intro{}; // 0x348
        UImage* EmbersCard{}; // 0x350
        UImage* EnemyLevelTriangle{}; // 0x358
        UImage* EnemyLevelTriangleShadow{}; // 0x360
        URetainerBox* ErosionEffect{}; // 0x368
        UUI_BP_FancyEnemyHealthBar_C* FancyHealthBar{}; // 0x370
        UOverlay* FrameMain{}; // 0x378
        UPhoenixTextBlock* LevelText{}; // 0x380
        UHorizontalBox* nameBox{}; // 0x388
        UOverlay* NPCStatus_Level{}; // 0x390
        UPhoenixTextBlock* TargetName_Label{}; // 0x398
        UObjectStateInfo* ObjectStateInfo{}; // 0x3A0
        ANPC_Character* NPC_Character{}; // 0x3A8
        FRuntimeFloatCurve IntroCurve{}; // 0x3B0
        FRuntimeFloatCurve OutroCurve{}; // 0x438
        UMaterialInstanceDynamic* ErosionMaterial{}; // 0x4C0

        // Functions.
        UWidget* GetOffscreenIndicator()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_EnemyCallout.UI_BP_EnemyCallout_C:GetOffscreenIndicator", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWidget*, 0x0)
        }
        float GetOutroDuration(int32 OutroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_EnemyCallout.UI_BP_EnemyCallout_C:GetOutroDuration", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        void NPCCharacterStateSetup(ANPC_Character* NPC_Character)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_EnemyCallout.UI_BP_EnemyCallout_C:NPC Character State Setup", 8)
            UE_COPY_PROPERTY_CUSTOM(NPC_Character, ANPC_Character*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HealthChanged(AActor* Target, float InHealthChange, bool IndicateHUD)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_EnemyCallout.UI_BP_EnemyCallout_C:HealthChanged", 13)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InHealthChange, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(IndicateHUD, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void ShowWidget(bool Revealio)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_EnemyCallout.UI_BP_EnemyCallout_C:ShowWidget", 1)
            UE_COPY_PROPERTY_CUSTOM(Revealio, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupWidget(AActor* Parent, UCallOutComponent* CallOutComponent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_EnemyCallout.UI_BP_EnemyCallout_C:SetupWidget", 16)
            UE_COPY_PROPERTY_CUSTOM(Parent, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CallOutComponent, UCallOutComponent*, 0x8)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_EnemyCallout.UI_BP_EnemyCallout_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void OnIntroStarted(int32 IntroType, float IntroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_EnemyCallout.UI_BP_EnemyCallout_C:OnIntroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnOutroStarted(int32 OutroType, float OutroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_EnemyCallout.UI_BP_EnemyCallout_C:OnOutroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_EnemyCallout.UI_BP_EnemyCallout_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateCallOutUI(FName CharacterID, float BarPercent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_EnemyCallout.UI_BP_EnemyCallout_C:UpdateCallOutUI", 12)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BarPercent, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetIsOffscreenCallout(bool IsOffscreen)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_EnemyCallout.UI_BP_EnemyCallout_C:SetIsOffscreenCallout", 1)
            UE_COPY_PROPERTY_CUSTOM(IsOffscreen, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHasOffscreenProxyActive(bool HasOffscreenProxy)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_EnemyCallout.UI_BP_EnemyCallout_C:SetHasOffscreenProxyActive", 1)
            UE_COPY_PROPERTY_CUSTOM(HasOffscreenProxy, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void AwareStateInfoChanged(bool bFromUpdate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_EnemyCallout.UI_BP_EnemyCallout_C:AwareStateInfoChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(bFromUpdate, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void AttackThreatDataChange(bool Revealio)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_EnemyCallout.UI_BP_EnemyCallout_C:AttackThreatDataChange", 1)
            UE_COPY_PROPERTY_CUSTOM(Revealio, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_EnemyCallout(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_EnemyCallout.UI_BP_EnemyCallout_C:ExecuteUbergraph_UI_BP_EnemyCallout", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
