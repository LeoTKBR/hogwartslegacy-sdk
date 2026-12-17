#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearStatType.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UImage;
    class UPhoenixImage;
    class UPhoenixTextBlock;
    class UVerticalBox;

    // Super Size: 0x328
    // Size: 0x370 (unaligned: 0x369, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_GearStat_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UPhoenixTextBlock* stat_Value{}; // 0x330
        UPhoenixImage* statArrow{}; // 0x338
        UVerticalBox* statBox{}; // 0x340
        UImage* statIcon{}; // 0x348
        UPhoenixTextBlock* statTitle{}; // 0x350
        UPhoenixTextBlock* upgradeMessage{}; // 0x358
        int32 DefenseStat{}; // 0x360
        int32 StatValue{}; // 0x364
        bool CanCompareStat{}; // 0x368

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_GearStat.UI_BP_GearStat_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void ResetStatCompare()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_GearStat.UI_BP_GearStat_C:ResetStatCompare", 0)
            UE_CALL_FUNCTION()
        }
        void ShowCannotUpgradeMessage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_GearStat.UI_BP_GearStat_C:ShowCannotUpgradeMessage", 0)
            UE_CALL_FUNCTION()
        }
        void SetStat(TEnumAsByte<GearStatType> StatType, int32 offenseValue, int32 defenseValue, bool isUnidentified, bool isMainStat)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_GearStat.UI_BP_GearStat_C:Set Stat", 14)
            UE_COPY_PROPERTY_CUSTOM(StatType, TEnumAsByte<GearStatType>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(offenseValue, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(defenseValue, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(isUnidentified, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(isMainStat, bool, 0xD)
            UE_CALL_FUNCTION()
        }
        void CompareStat(int32 CompareValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_GearStat.UI_BP_GearStat_C:Compare Stat", 4)
            UE_COPY_PROPERTY_CUSTOM(CompareValue, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_GearStat.UI_BP_GearStat_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_GearStat.UI_BP_GearStat_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_GearStat(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_GearStat.UI_BP_GearStat_C:ExecuteUbergraph_UI_BP_GearStat", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
