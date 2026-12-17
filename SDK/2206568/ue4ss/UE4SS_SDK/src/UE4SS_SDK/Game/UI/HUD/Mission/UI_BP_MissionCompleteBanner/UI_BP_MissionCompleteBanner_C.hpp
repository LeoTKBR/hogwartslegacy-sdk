#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/BannerUpdateType.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UImage;
    class UObject;
    class UPhoenixTextBlock;
    class UTexture2D;
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x2B8 (unaligned: 0x2B8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_MissionCompleteBanner_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* HideMissionComplete_Anim{}; // 0x270
        UWidgetAnimation* ShowMissionComplete_Anim{}; // 0x278
        UPhoenixTextBlock* CompleteMissionName{}; // 0x280
        UPhoenixTextBlock* CompleteTitle{}; // 0x288
        UImage* MissionCompleteIcon{}; // 0x290
        UImage* WinCloud{}; // 0x298
        TEnumAsByte<BannerUpdateType> BannerUpdateType{}; // 0x2A0
        uint8 padding_1[0x7]{}; // 0x2A1
        FString MissionName{}; // 0x2A8

        // Functions.
        void MissionCompleteBannerDone()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionCompleteBanner.UI_BP_MissionCompleteBanner_C:MissionCompleteBannerDone", 0)
            UE_CALL_FUNCTION()
        }
        void HideMissionComplete()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionCompleteBanner.UI_BP_MissionCompleteBanner_C:HideMissionComplete", 0)
            UE_CALL_FUNCTION()
        }
        void ShowMissionComplete(TEnumAsByte<BannerUpdateType> updateType, FString& MissionTitle, FString& MissionName, FString& MissionIcon)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionCompleteBanner.UI_BP_MissionCompleteBanner_C:ShowMissionComplete", 56)
            UE_COPY_PROPERTY_CUSTOM(updateType, TEnumAsByte<BannerUpdateType>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MissionTitle, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MissionName, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(MissionIcon, FString, 0x28)
            UE_CALL_FUNCTION()
        }
        void IconLoaded(UTexture2D* LoadedTexture, UObject* CallbackParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionCompleteBanner.UI_BP_MissionCompleteBanner_C:IconLoaded", 16)
            UE_COPY_PROPERTY_CUSTOM(LoadedTexture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CallbackParam, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_MissionCompleteBanner(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Mission/UI_BP_MissionCompleteBanner.UI_BP_MissionCompleteBanner_C:ExecuteUbergraph_UI_BP_MissionCompleteBanner", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
