#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UPhoenixTextBlock;

    // Super Size: 0x268
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ItemTooltipEffectDescription_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UImage* bodyDivider{}; // 0x270
        UPhoenixTextBlock* EffectDescription{}; // 0x278
        UPhoenixTextBlock* EffectText{}; // 0x280

        // Functions.
        void SetItemInfo(FString& EffectTextKey, FString& EffectPotionReplacementTextKey, bool PositiveEffect)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/UI_BP_ItemTooltipEffectDescription.UI_BP_ItemTooltipEffectDescription_C:SetItemInfo", 33)
            UE_COPY_PROPERTY_CUSTOM(EffectTextKey, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EffectPotionReplacementTextKey, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(PositiveEffect, bool, 0x20)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/UI_BP_ItemTooltipEffectDescription.UI_BP_ItemTooltipEffectDescription_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/UI_BP_ItemTooltipEffectDescription.UI_BP_ItemTooltipEffectDescription_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_ItemTooltipEffectDescription(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/UI_BP_ItemTooltipEffectDescription.UI_BP_ItemTooltipEffectDescription_C:ExecuteUbergraph_UI_BP_ItemTooltipEffectDescription", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
