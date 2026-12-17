#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/PersistentData/SaveGameInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UHorizontalBox;
    class UImage;
    class UOverlay;
    class UPhoenixTextBlock;
    class UUI_BP_Legend_Horizontal_Tooltip_C;
    class UVerticalBox;

    // Super Size: 0x328
    // Size: 0x380 (unaligned: 0x380, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FrontEndDetails_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        UVerticalBox* characterContent{}; // 0x328
        UHorizontalBox* characterTimeData{}; // 0x330
        UPhoenixTextBlock* Description{}; // 0x338
        UOverlay* detailsLegend{}; // 0x340
        UUI_BP_Legend_Horizontal_Tooltip_C* detailsLegendBar{}; // 0x348
        UPhoenixTextBlock* detailsLocation{}; // 0x350
        UPhoenixTextBlock* detailsTitle{}; // 0x358
        UVerticalBox* Header{}; // 0x360
        UImage* headerDivider{}; // 0x368
        UPhoenixTextBlock* PlayTime{}; // 0x370
        UPhoenixTextBlock* SaveTime{}; // 0x378

        // Functions.
        void SetIsErrorDescription(bool isError)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEndDetails.UI_BP_FrontEndDetails_C:SetIsErrorDescription", 1)
            UE_COPY_PROPERTY_CUSTOM(isError, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowLegendBar(bool Show)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEndDetails.UI_BP_FrontEndDetails_C:ShowLegendBar", 1)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEndDetails.UI_BP_FrontEndDetails_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetButtonDetails(FString& ButtonDescription)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEndDetails.UI_BP_FrontEndDetails_C:SetButtonDetails", 16)
            UE_COPY_PROPERTY_CUSTOM(ButtonDescription, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDetailsLegend(TArray<FLegendItemData>& LegendArray)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEndDetails.UI_BP_FrontEndDetails_C:SetDetailsLegend", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendArray, TArray<FLegendItemData>, 0x0)
        }
        void SetCharacterDetails(bool IsNewGame, FString& CharacterName, FString& Description, FSaveGameInfo LatestSave)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_FrontEndDetails.UI_BP_FrontEndDetails_C:SetCharacterDetails", 160)
            UE_COPY_PROPERTY_CUSTOM(IsNewGame, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharacterName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Description, FString, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, LatestSave.SlotName, 0x28, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatestSave.AccountUserIndex, 0x28, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatestSave.CharacterID, 0x28, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ESaveType, LatestSave.SaveType, 0x28, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, LatestSave.PlayedTime, 0x28, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, LatestSave.PlatformSaveTime, 0x28, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, LatestSave.CurrentMap, 0x28, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, LatestSave.CurrentAction, 0x28, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, LatestSave.SaveVersion, 0x28, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, LatestSave.bIsUsed, 0x28, 0x70)
            UE_CALL_FUNCTION()
        }
    };


}
