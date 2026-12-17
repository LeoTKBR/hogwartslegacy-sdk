#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/HouseIds.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UHorizontalBox;
    class UImage;
    class UPhoenixImage;
    class UPhoenixTextBlock;
    class UUI_BP_Legend_Horizontal_Tooltip_C;

    // Super Size: 0x328
    // Size: 0x3B0 (unaligned: 0x3B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ModDetails_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UHorizontalBox* HB_Errors{}; // 0x330
        UHorizontalBox* HB_IssueCounts{}; // 0x338
        UHorizontalBox* HB_SlotIndex{}; // 0x340
        UHorizontalBox* HB_Times{}; // 0x348
        UHorizontalBox* HB_Warnings{}; // 0x350
        UImage* I_DividerMiddle{}; // 0x358
        UPhoenixImage* I_WaxSeal{}; // 0x360
        UUI_BP_Legend_Horizontal_Tooltip_C* Legend{}; // 0x368
        UPhoenixTextBlock* T_CurrentMap{}; // 0x370
        UPhoenixTextBlock* T_Description{}; // 0x378
        UPhoenixTextBlock* T_Errors{}; // 0x380
        UPhoenixTextBlock* T_PlayTime{}; // 0x388
        UPhoenixTextBlock* T_SaveTime{}; // 0x390
        UPhoenixTextBlock* T_SlotText{}; // 0x398
        UPhoenixTextBlock* T_Title{}; // 0x3A0
        UPhoenixTextBlock* T_Warnings{}; // 0x3A8

        // Functions.
        void SetLegend(bool IsCreateNew, bool IsModded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Misc/UI_BP_ModDetails.UI_BP_ModDetails_C:SetLegend", 2)
            UE_COPY_PROPERTY_CUSTOM(IsCreateNew, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsModded, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetIssueCounts(bool IsCreateNew, bool IsModded, int32 ErrorCount, int32 WarningCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Misc/UI_BP_ModDetails.UI_BP_ModDetails_C:SetIssueCounts", 12)
            UE_COPY_PROPERTY_CUSTOM(IsCreateNew, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsModded, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(ErrorCount, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(WarningCount, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetDescription(bool IsCreateNew, bool IsModded, int32 ErrorCount, int32 WarningCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Misc/UI_BP_ModDetails.UI_BP_ModDetails_C:SetDescription", 12)
            UE_COPY_PROPERTY_CUSTOM(IsCreateNew, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsModded, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(ErrorCount, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(WarningCount, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void UpdateLatestGameText(bool IsCreateNew, FString& PlayedTime, FString& PlatformSaveTime, FString& CurrentMap)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Misc/UI_BP_ModDetails.UI_BP_ModDetails_C:UpdateLatestGameText", 56)
            UE_COPY_PROPERTY_CUSTOM(IsCreateNew, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayedTime, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(PlatformSaveTime, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(CurrentMap, FString, 0x28)
            UE_CALL_FUNCTION()
        }
        void SetSlotNumber(bool IsCreateNew, bool IsModded, int32 SlotNumber)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Misc/UI_BP_ModDetails.UI_BP_ModDetails_C:SetSlotNumber", 8)
            UE_COPY_PROPERTY_CUSTOM(IsCreateNew, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsModded, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(SlotNumber, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetWaxSealHouse(bool IsModded, TEnumAsByte<HouseIds> House)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Misc/UI_BP_ModDetails.UI_BP_ModDetails_C:SetWaxSealHouse", 2)
            UE_COPY_PROPERTY_CUSTOM(IsModded, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(House, TEnumAsByte<HouseIds>, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetTitleText(bool IsCreateNew, FString& CharacterName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Misc/UI_BP_ModDetails.UI_BP_ModDetails_C:SetTitleText", 24)
            UE_COPY_PROPERTY_CUSTOM(IsCreateNew, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharacterName, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetCharacterDetails(bool IsCreateNew, bool IsModded, TEnumAsByte<HouseIds> House, int32 SlotNumber, FString& CharacterName, FString& PlayedTime, FString& PlatformSaveTime, FString& CurrentMap, int32 ErrorCount, int32 WarningCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Misc/UI_BP_ModDetails.UI_BP_ModDetails_C:SetCharacterDetails", 80)
            UE_COPY_PROPERTY_CUSTOM(IsCreateNew, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsModded, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(House, TEnumAsByte<HouseIds>, 0x2)
            UE_COPY_PROPERTY_CUSTOM(SlotNumber, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(CharacterName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(PlayedTime, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(PlatformSaveTime, FString, 0x28)
            UE_COPY_PROPERTY_CUSTOM(CurrentMap, FString, 0x38)
            UE_COPY_PROPERTY_CUSTOM(ErrorCount, int32, 0x48)
            UE_COPY_PROPERTY_CUSTOM(WarningCount, int32, 0x4C)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Misc/UI_BP_ModDetails.UI_BP_ModDetails_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_ModDetails(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Misc/UI_BP_ModDetails.UI_BP_ModDetails_C:ExecuteUbergraph_UI_BP_ModDetails", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
