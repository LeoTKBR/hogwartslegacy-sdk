#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UPhoenixTextBlock;
    class UUI_BP_TraitNote_C;

    // Super Size: 0x328
    // Size: 0x380 (unaligned: 0x380, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FG_IDP_TraitStat_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UUI_BP_TraitNote_C* trait1{}; // 0x330
        UPhoenixTextBlock* TraitSlotLevel{}; // 0x338
        UPhoenixTextBlock* traitTier{}; // 0x340
        TArray<FName> FinalTraitArray{}; // 0x348
        TArray<UUI_BP_TraitNote_C*> TraitArray{}; // 0x358
        bool showAvailableTraits{}; // 0x368
        uint8 padding_1[0x7]{}; // 0x369
        FString TraitTierValueNumber{}; // 0x370

        // Functions.
        void GetTraitTierValueNumeric(FName TraitRarity, FString& TraitTierValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_IDP_TraitStat.UI_BP_FG_IDP_TraitStat_C:GetTraitTierValueNumeric", 24)
            UE_COPY_PROPERTY_CUSTOM(TraitRarity, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TraitTierValue, FString, 0x8)
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_IDP_TraitStat.UI_BP_FG_IDP_TraitStat_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void GetTraitTierValue(FName TraitRarity, FText& TraitTierValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_IDP_TraitStat.UI_BP_FG_IDP_TraitStat_C:GetTraitTierValue", 32)
            UE_COPY_PROPERTY_CUSTOM(TraitRarity, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TraitTierValue, FText, 0x8)
        }
        void ResetTraits()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_IDP_TraitStat.UI_BP_FG_IDP_TraitStat_C:ResetTraits", 0)
            UE_CALL_FUNCTION()
        }
        void SetTraitData(TArray<FName>& TraitArray, int32 AvailableTraits, FName ObjectRarity)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_IDP_TraitStat.UI_BP_FG_IDP_TraitStat_C:SetTraitData", 28)
            UE_COPY_PROPERTY_CUSTOM(AvailableTraits, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ObjectRarity, FName, 0x14)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TraitArray, TArray<FName>, 0x0)
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_IDP_TraitStat.UI_BP_FG_IDP_TraitStat_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_IDP_TraitStat.UI_BP_FG_IDP_TraitStat_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_FG_IDP_TraitStat(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_IDP_TraitStat.UI_BP_FG_IDP_TraitStat_C:ExecuteUbergraph_UI_BP_FG_IDP_TraitStat", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
