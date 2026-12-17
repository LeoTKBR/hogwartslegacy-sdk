#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UButton;
    class UImage;

    // Super Size: 0x268
    // Size: 0x290 (unaligned: 0x28C, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_NurtureProgressDiamond_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UButton* HitZone{}; // 0x270
        UImage* MainImage{}; // 0x278
        UImage* progressMeter{}; // 0x280
        float MinimumFill{}; // 0x288

        // Functions.
        void SetProgress(float progress)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/UI_BP_NurtureProgressDiamond.UI_BP_NurtureProgressDiamond_C:SetProgress", 4)
            UE_COPY_PROPERTY_CUSTOM(progress, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetImageName(FString& ImageName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/UI_BP_NurtureProgressDiamond.UI_BP_NurtureProgressDiamond_C:SetImageName", 16)
            UE_COPY_PROPERTY_CUSTOM(ImageName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/UI_BP_NurtureProgressDiamond.UI_BP_NurtureProgressDiamond_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_NurtureProgressDiamond(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/UI_BP_NurtureProgressDiamond.UI_BP_NurtureProgressDiamond_C:ExecuteUbergraph_UI_BP_NurtureProgressDiamond", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
