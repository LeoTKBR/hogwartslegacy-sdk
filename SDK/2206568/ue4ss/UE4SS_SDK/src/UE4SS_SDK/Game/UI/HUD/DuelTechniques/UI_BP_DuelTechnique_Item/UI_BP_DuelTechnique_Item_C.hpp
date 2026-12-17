#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UBorder;
    class UPhoenixTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x338 (unaligned: 0x338, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_DuelTechnique_Item_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UWidgetAnimation* MarkFailure{}; // 0x268
        UWidgetAnimation* MarkSuccess{}; // 0x270
        UBorder* countBorder{}; // 0x278
        UPhoenixTextBlock* CurrentCount{}; // 0x280
        UPhoenixTextBlock* maxCountText{}; // 0x288
        UPhoenixTextBlock* techniqueTask{}; // 0x290
        UPhoenixTextBlock* Time{}; // 0x298
        FName TechniqueID{}; // 0x2A0
        int32 MaxCount{}; // 0x2A8
        bool TaskCompleted{}; // 0x2AC
        uint8 padding_1[0x3]{}; // 0x2AD
        FSlateBrush StrikeThroughBrush{}; // 0x2B0

        // Functions.
        void GetTechniqueID(FName& ID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/DuelTechniques/UI_BP_DuelTechnique_Item.UI_BP_DuelTechnique_Item_C:GetTechniqueID", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FName, 0x0)
        }
        void MarkTaskFailure(bool IsNew)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/DuelTechniques/UI_BP_DuelTechnique_Item.UI_BP_DuelTechnique_Item_C:MarkTaskFailure", 1)
            UE_COPY_PROPERTY_CUSTOM(IsNew, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void MarkTaskSuccess(bool IsNew)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/DuelTechniques/UI_BP_DuelTechnique_Item.UI_BP_DuelTechnique_Item_C:MarkTaskSuccess", 1)
            UE_COPY_PROPERTY_CUSTOM(IsNew, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateCount(int32 CurrentCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/DuelTechniques/UI_BP_DuelTechnique_Item.UI_BP_DuelTechnique_Item_C:UpdateCount", 4)
            UE_COPY_PROPERTY_CUSTOM(CurrentCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateTime(FText NewTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/DuelTechniques/UI_BP_DuelTechnique_Item.UI_BP_DuelTechnique_Item_C:UpdateTime", 24)
            UE_COPY_PROPERTY_CUSTOM(NewTime, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTechniqueData(bool ShowCount, bool ShowTime, FString& TaskDesc, FName ID, int32 MaxValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/DuelTechniques/UI_BP_DuelTechnique_Item.UI_BP_DuelTechnique_Item_C:SetTechniqueData", 36)
            UE_COPY_PROPERTY_CUSTOM(ShowCount, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ShowTime, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(TaskDesc, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ID, FName, 0x18)
            UE_COPY_PROPERTY_CUSTOM(MaxValue, int32, 0x20)
            UE_CALL_FUNCTION()
        }
    };


}
