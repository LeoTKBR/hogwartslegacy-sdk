#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UPhoenixTextBlock;
    class UUI_BP_LegendBox_C;
    class UUserWidget;

    // Super Size: 0x370
    // Size: 0x3C8 (unaligned: 0x3C8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_HowMany_C : public WSDK::UScreen
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x370
        UPhoenixTextBlock* Action{}; // 0x378
        UPhoenixTextBlock* CurrentAmount{}; // 0x380
        UUI_BP_LegendBox_C* LegendBox{}; // 0x388
        UPhoenixTextBlock* MaximumAmount{}; // 0x390
        UPhoenixTextBlock* MinimumAmount{}; // 0x398
        UUserWidget* Parent{}; // 0x3A0
        int32 CurrentIntAmount{}; // 0x3A8
        int32 MaxAmount{}; // 0x3AC
        bool SendEvent{}; // 0x3B0
        uint8 padding_1[0x7]{}; // 0x3B1
        TArray<FString> Legend{}; // 0x3B8

        // Functions.
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_HowMany.UI_BP_HowMany_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void SetColors(FLinearColor Color)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_HowMany.UI_BP_HowMany_C:SetColors", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetCurrentAmount(int32 CurrentIntAmount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_HowMany.UI_BP_HowMany_C:SetCurrentAmount", 4)
            UE_COPY_PROPERTY_CUSTOM(CurrentIntAmount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetName(FName ItemName, bool Transfer/Drop)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_HowMany.UI_BP_HowMany_C:SetName", 9)
            UE_COPY_PROPERTY_CUSTOM(ItemName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Transfer/Drop, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void InitAmounts(int32 Min, int32 Max)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_HowMany.UI_BP_HowMany_C:InitAmounts", 8)
            UE_COPY_PROPERTY_CUSTOM(Min, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Max, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_HowMany.UI_BP_HowMany_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_HowMany.UI_BP_HowMany_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_HowMany(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_HowMany.UI_BP_HowMany_C:ExecuteUbergraph_UI_BP_HowMany", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
