#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/UMG/ESlateVisibility.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UImage;
    class UPhoenixTextBlock;
    class USizeBox;

    // Super Size: 0x328
    // Size: 0x380 (unaligned: 0x37D, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_MoneyBar_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        USizeBox* GalleonsBox{}; // 0x330
        UImage* GalleonsImage{}; // 0x338
        UPhoenixTextBlock* GalleonsText{}; // 0x340
        UImage* Image_ItemValueBox{}; // 0x348
        bool isOnPaper{}; // 0x350
        uint8 padding_1[0x3]{}; // 0x351
        int32 CurrentAmount{}; // 0x354
        int32 CurrentGalleons{}; // 0x358
        int32 CurrentSickles{}; // 0x35C
        int32 CurrentKnuts{}; // 0x360
        int32 NextAmount{}; // 0x364
        int32 NextGalleons{}; // 0x368
        int32 NextSickles{}; // 0x36C
        int32 NextKnuts{}; // 0x370
        float AnimationTotalDuration{}; // 0x374
        float AnimationCurrentTime{}; // 0x378
        bool ShowEmptyVals{}; // 0x37C

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Economy/UI_BP_MoneyBar.UI_BP_MoneyBar_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void GetContainerVisibility(int32 CoinAmount, ESlateVisibility& Visibility)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Economy/UI_BP_MoneyBar.UI_BP_MoneyBar_C:GetContainerVisibility", 5)
            UE_COPY_PROPERTY_CUSTOM(CoinAmount, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Visibility, ESlateVisibility, 0x4)
        }
        void ResetFields()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Economy/UI_BP_MoneyBar.UI_BP_MoneyBar_C:ResetFields", 0)
            UE_CALL_FUNCTION()
        }
        void DisplayTotalWorth(FName Character)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Economy/UI_BP_MoneyBar.UI_BP_MoneyBar_C:DisplayTotalWorth", 8)
            UE_COPY_PROPERTY_CUSTOM(Character, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void DisplayCostColor(bool canAffordItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Economy/UI_BP_MoneyBar.UI_BP_MoneyBar_C:DisplayCostColor", 1)
            UE_COPY_PROPERTY_CUSTOM(canAffordItem, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void DisplayCost(int32 newCost)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Economy/UI_BP_MoneyBar.UI_BP_MoneyBar_C:DisplayCost", 4)
            UE_COPY_PROPERTY_CUSTOM(newCost, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void DisplayMoney(FName Character)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Economy/UI_BP_MoneyBar.UI_BP_MoneyBar_C:DisplayMoney", 8)
            UE_COPY_PROPERTY_CUSTOM(Character, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void AnimateToNewAmount(int32 Amount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Economy/UI_BP_MoneyBar.UI_BP_MoneyBar_C:AnimateToNewAmount", 4)
            UE_COPY_PROPERTY_CUSTOM(Amount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCurrentAmount(int32 Amount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Economy/UI_BP_MoneyBar.UI_BP_MoneyBar_C:SetCurrentAmount", 4)
            UE_COPY_PROPERTY_CUSTOM(Amount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Economy/UI_BP_MoneyBar.UI_BP_MoneyBar_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Economy/UI_BP_MoneyBar.UI_BP_MoneyBar_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Economy/UI_BP_MoneyBar.UI_BP_MoneyBar_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_MoneyBar(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Economy/UI_BP_MoneyBar.UI_BP_MoneyBar_C:ExecuteUbergraph_UI_BP_MoneyBar", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
