#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UHorizontalBox;
    class UImage;
    class UPhoenixTextBlock;
    class UUI_BP_TraitNote_C;
    class UVerticalBox;

    // Super Size: 0x268
    // Size: 0x2F0 (unaligned: 0x2F0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_GearTooltipContent_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UImage* cooldownArrow{}; // 0x268
        UHorizontalBox* cooldownBox{}; // 0x270
        UPhoenixTextBlock* cooldownValue{}; // 0x278
        UImage* defenseArrow{}; // 0x280
        UHorizontalBox* defenseBox{}; // 0x288
        UPhoenixTextBlock* defenseValue{}; // 0x290
        UPhoenixTextBlock* GearDeleteMessage{}; // 0x298
        UImage* gearDivider{}; // 0x2A0
        UVerticalBox* GearStats{}; // 0x2A8
        UImage* offenseArrow{}; // 0x2B0
        UHorizontalBox* offenseBox{}; // 0x2B8
        UPhoenixTextBlock* offenseValue{}; // 0x2C0
        UUI_BP_TraitNote_C* trait1{}; // 0x2C8
        UUI_BP_TraitNote_C* trait2{}; // 0x2D0
        UUI_BP_TraitNote_C* trait3{}; // 0x2D8
        TArray<FName> StatsArray{}; // 0x2E0

        // Functions.
        void CreateStatArray(TArray<FName>& TraitArray, int32 EmptySlotCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/ToolTipContent/UI_BP_GearTooltipContent.UI_BP_GearTooltipContent_C:CreateStatArray", 20)
            UE_COPY_PROPERTY_CUSTOM(EmptySlotCount, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TraitArray, TArray<FName>, 0x0)
        }
        void SetStatData(FString& GearID, FName Variation, bool DisplayIfSafeToDelete)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/ToolTipContent/UI_BP_GearTooltipContent.UI_BP_GearTooltipContent_C:SetStatData", 25)
            UE_COPY_PROPERTY_CUSTOM(GearID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Variation, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(DisplayIfSafeToDelete, bool, 0x18)
            UE_CALL_FUNCTION()
        }
    };


}
