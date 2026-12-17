#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UPhoenixTextBlock;

    // Super Size: 0x328
    // Size: 0x348 (unaligned: 0x341, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FG_IDP_ItemHeader_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        UImage* AlbinoIcon{}; // 0x328
        UImage* GenderIcon{}; // 0x330
        UPhoenixTextBlock* itemTitle{}; // 0x338
        bool CachedIsMale{}; // 0x340

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_IDP_ItemHeader.UI_BP_FG_IDP_ItemHeader_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetCreatureIcons(bool IsAlbino, bool useGenderIcon, bool IsMale)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_IDP_ItemHeader.UI_BP_FG_IDP_ItemHeader_C:SetCreatureIcons", 3)
            UE_COPY_PROPERTY_CUSTOM(IsAlbino, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(useGenderIcon, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(IsMale, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void SetHeaderData(FString& headerTitle, bool TranslateTitle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_IDP_ItemHeader.UI_BP_FG_IDP_ItemHeader_C:SetHeaderData", 17)
            UE_COPY_PROPERTY_CUSTOM(headerTitle, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TranslateTitle, bool, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
