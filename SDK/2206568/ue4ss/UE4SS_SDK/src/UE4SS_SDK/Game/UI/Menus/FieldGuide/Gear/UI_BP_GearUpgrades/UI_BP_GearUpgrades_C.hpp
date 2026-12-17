#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UHorizontalBox;
    class UPhoenixImage;
    class UPhoenixTextBlock;
    class UUI_BP_GearUpgradeMarker_C;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x398 (unaligned: 0x398, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_GearUpgrades_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* showUpgradeApplied{}; // 0x330
        UHorizontalBox* HorizontalBox_2{}; // 0x338
        UUI_BP_GearUpgradeMarker_C* upgrade1{}; // 0x340
        UUI_BP_GearUpgradeMarker_C* upgrade2{}; // 0x348
        UUI_BP_GearUpgradeMarker_C* upgrade3{}; // 0x350
        UPhoenixImage* upgradeFrame{}; // 0x358
        UPhoenixTextBlock* UpgradesText{}; // 0x360
        int32 BaseStatValue{}; // 0x368
        int32 NextUpgradeStatValue{}; // 0x36C
        TArray<UUI_BP_GearUpgradeMarker_C*> UpgradeArray{}; // 0x370
        FString UpgradesNumericValue{}; // 0x380
        UUI_BP_GearUpgradeMarker_C* upgrade4{}; // 0x390

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_GearUpgrades.UI_BP_GearUpgrades_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void ShowAppliedAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_GearUpgrades.UI_BP_GearUpgrades_C:ShowAppliedAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void InitUpgrades(int32 CurrentUpgrade)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_GearUpgrades.UI_BP_GearUpgrades_C:InitUpgrades", 4)
            UE_COPY_PROPERTY_CUSTOM(CurrentUpgrade, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_GearUpgrades.UI_BP_GearUpgrades_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_GearUpgrades.UI_BP_GearUpgrades_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_GearUpgrades(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_GearUpgrades.UI_BP_GearUpgrades_C:ExecuteUbergraph_UI_BP_GearUpgrades", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
