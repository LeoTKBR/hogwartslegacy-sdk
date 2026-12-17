#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UImage;
    class UTexture2D;
    class UUI_BP_BroomBoostSection_C;
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x2F8 (unaligned: 0x2F4, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_BroomBoostMeter_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* CloseToGroundOn{}; // 0x270
        UWidgetAnimation* BoostOn{}; // 0x278
        UWidgetAnimation* ComboFlamesFade{}; // 0x280
        UImage* BroomRaceIcon{}; // 0x288
        UUI_BP_BroomBoostSection_C* section1{}; // 0x290
        UImage* selectedFlameRight{}; // 0x298
        UImage* selectedFlameTop{}; // 0x2A0
        UImage* TurboMeter{}; // 0x2A8
        TArray<UUI_BP_BroomBoostSection_C*> MeterSegments{}; // 0x2B0
        UTexture2D* MeterIcon{}; // 0x2C0
        FVector2D MeterIconSize{}; // 0x2C8
        bool CloseToGroundState{}; // 0x2D0
        bool BoostHeld{}; // 0x2D1
        bool TurboState{}; // 0x2D2
        uint8 padding_1[0x1]{}; // 0x2D3
        FLinearColor TurboColor{}; // 0x2D4
        FLinearColor BoostColor{}; // 0x2E4

        // Functions.
        void BoostInputChanged(bool BoostHeld)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomBoostMeter.UI_BP_BroomBoostMeter_C:BoostInputChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(BoostHeld, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleBoostingEffect(bool ShouldShow)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomBoostMeter.UI_BP_BroomBoostMeter_C:ToggleBoostingEffect", 1)
            UE_COPY_PROPERTY_CUSTOM(ShouldShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleCloseToGroundEffect(bool ShouldShow)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomBoostMeter.UI_BP_BroomBoostMeter_C:ToggleCloseToGroundEffect", 1)
            UE_COPY_PROPERTY_CUSTOM(ShouldShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateMeter(float BoostPercent, bool IsInTurbo)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomBoostMeter.UI_BP_BroomBoostMeter_C:UpdateMeter", 5)
            UE_COPY_PROPERTY_CUSTOM(BoostPercent, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsInTurbo, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetVisibleSegments(int32 Upgrades)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomBoostMeter.UI_BP_BroomBoostMeter_C:SetVisibleSegments", 4)
            UE_COPY_PROPERTY_CUSTOM(Upgrades, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetNumUpgrades(int32& Upgrades)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomBoostMeter.UI_BP_BroomBoostMeter_C:GetNumUpgrades", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Upgrades, int32, 0x0)
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomBoostMeter.UI_BP_BroomBoostMeter_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SyncUpgradeSegments()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomBoostMeter.UI_BP_BroomBoostMeter_C:SyncUpgradeSegments", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_BroomBoostMeter(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomBoostMeter.UI_BP_BroomBoostMeter_C:ExecuteUbergraph_UI_BP_BroomBoostMeter", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
