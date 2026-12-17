#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Phoenix/AttackStateInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/AwareStateInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_AttackThreatData.hpp>
#include <UE4SS_SDK/Script/UMG/WidgetComponent.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UCanvasPanelSlot;
    class UEnemyAIComponent;
    class UObject;
    class UPhoenixUserWidget;
    class UScheduledEntity;
    class UWidget;

    // Super Size: 0x5D0
    // Size: 0x700 (unaligned: 0x700, alignment: 0x10)
    class RC_UE4SS_SDK_API UCallOutComponent : public WSDK::UWidgetComponent
    {
    public:
        // Properties.
        bool OnScreen{}; // 0x5D0
        bool targeted{}; // 0x5D1
        bool EnemytoPlayer{}; // 0x5D2
        uint8 padding_1[0x5]{}; // 0x5D3
        FMulticastScriptDelegate OnAssociatedBeaconUpdated{}; // 0x5D8
        uint8 padding_2[0x28]{}; // 0x5E8
        FName BeaconIconName{}; // 0x610
        FString BeaconTrackingBorder{}; // 0x618
        FLinearColor BeaconColor{}; // 0x628
        float BeaconSize{}; // 0x638
        bool IsBeaconTracked{}; // 0x63C
        FAttackStateInfo CurrentAttackStateInfo{}; // 0x63D
        uint8 padding_3[0x1]{}; // 0x63F
        FAwareStateInfo CurrentAwareStateInfo{}; // 0x640
        float PostAlertKeepActiveTime{}; // 0x648
        uint8 padding_4[0x84]{}; // 0x64C
        UEnemyAIComponent* EnemyAIComp{}; // 0x6D0
        UScheduledEntity* MyScheduledEntity{}; // 0x6D8
        UWidget* OffScreenWidget{}; // 0x6E0
        UWidget* OffScreenArrow{}; // 0x6E8
        UCanvasPanelSlot* OffscreenWidgetHudSlot{}; // 0x6F0
        uint8 padding_5[0x8]{}; // 0x6F8

        // Functions.
        void UpdateCallOutUI()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CallOutComponent:UpdateCallOutUI", 0)
            UE_CALL_FUNCTION()
        }
        void ShowWidgetForThisCallout()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CallOutComponent:ShowWidgetForThisCallout", 0)
            UE_CALL_FUNCTION()
        }
        void OnOutroEnded(UPhoenixUserWidget* BaseItem, int32 OutroType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CallOutComponent:OnOutroEnded", 12)
            UE_COPY_PROPERTY_CUSTOM(BaseItem, UPhoenixUserWidget*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void HideWidgetForThisCallout()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CallOutComponent:HideWidgetForThisCallout", 0)
            UE_CALL_FUNCTION()
        }
        void AwareStateInfoHandler(UObject* i_caller, FAwareStateInfo& AwareStateInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CallOutComponent:AwareStateInfoHandler", 16)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AwareStateInfo, FAwareStateInfo, 0x8)
        }
        void AttackThreatDataHandler(UObject* i_caller, FEnemy_AttackThreatData& AttackThreatData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CallOutComponent:AttackThreatDataHandler", 96)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AttackThreatData, FEnemy_AttackThreatData, 0x8)
        }
    };


}
