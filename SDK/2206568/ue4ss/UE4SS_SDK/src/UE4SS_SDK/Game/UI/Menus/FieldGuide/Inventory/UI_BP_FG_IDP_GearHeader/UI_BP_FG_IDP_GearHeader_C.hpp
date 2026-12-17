#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UBorder;
    class UPhoenixImage;
    class UPhoenixTextBlock;

    // Super Size: 0x328
    // Size: 0x368 (unaligned: 0x368, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FG_IDP_GearHeader_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        UPhoenixImage* gearHeaderBackLeft{}; // 0x328
        UPhoenixImage* gearHeaderBackMiddle{}; // 0x330
        UPhoenixImage* gearHeaderBackRight{}; // 0x338
        UBorder* GearRarityFlame{}; // 0x340
        UPhoenixTextBlock* gearRarityTitle{}; // 0x348
        UPhoenixTextBlock* gearTitle{}; // 0x350
        UPhoenixImage* rarityHeaderBack{}; // 0x358
        UBorder* rarityHeaderBackBorder{}; // 0x360

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_IDP_GearHeader.UI_BP_FG_IDP_GearHeader_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetHeaderData(FString& headerTitle, FString& headerQualtiy, FName Rarity, bool& ShowRarityGraphics)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_IDP_GearHeader.UI_BP_FG_IDP_GearHeader_C:SetHeaderData", 41)
            UE_COPY_PROPERTY_CUSTOM(headerTitle, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(headerQualtiy, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Rarity, FName, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ShowRarityGraphics, bool, 0x28)
        }
    };


}
