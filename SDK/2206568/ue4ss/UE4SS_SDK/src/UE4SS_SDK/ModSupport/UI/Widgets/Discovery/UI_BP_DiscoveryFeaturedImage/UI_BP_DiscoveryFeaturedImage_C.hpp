#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/InstallProgressMod.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UMaterialInstanceDynamic;
    class UTexture2DDynamic;
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x7B0 (unaligned: 0x7B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_DiscoveryFeaturedImage_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* TransitionIn{}; // 0x270
        UImage* Image_DiscoveryImage{}; // 0x278
        FString ImageURL{}; // 0x280
        FInstallProgressMod ModInfo{}; // 0x290
        UMaterialInstanceDynamic* FeaturedImageMaterial{}; // 0x7A8

        // Functions.
        void PlayTransitionIn()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_DiscoveryFeaturedImage.UI_BP_DiscoveryFeaturedImage_C:PlayTransitionIn", 0)
            UE_CALL_FUNCTION()
        }
        void InitializeMaterial()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_DiscoveryFeaturedImage.UI_BP_DiscoveryFeaturedImage_C:InitializeMaterial", 0)
            UE_CALL_FUNCTION()
        }
        void OnFail_A9159CF34CBA592F226E2AAB8D6A0159(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_DiscoveryFeaturedImage.UI_BP_DiscoveryFeaturedImage_C:OnFail_A9159CF34CBA592F226E2AAB8D6A0159", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSuccess_A9159CF34CBA592F226E2AAB8D6A0159(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_DiscoveryFeaturedImage.UI_BP_DiscoveryFeaturedImage_C:OnSuccess_A9159CF34CBA592F226E2AAB8D6A0159", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RequestDownloadImage(FString& URLString)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_DiscoveryFeaturedImage.UI_BP_DiscoveryFeaturedImage_C:RequestDownloadImage", 16)
            UE_COPY_PROPERTY_CUSTOM(URLString, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void InitWIthModInfo(FInstallProgressMod NewModInfo)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_DiscoveryFeaturedImage.UI_BP_DiscoveryFeaturedImage_C:InitWIthModInfo", 1304)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInstalledMod, NewModInfo.mod, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLibraryProgress, NewModInfo.progress, 0x0, 0x440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstallStatus, NewModInfo.installStatus, 0x0, 0x481)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture2DDynamic*, NewModInfo.DynamicImage, 0x0, 0x488)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<UTexture2D*, FText>, NewModInfo.ShowcaseImages, 0x0, 0x490)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScreenshotInfo, NewModInfo.Screenshots_Info, 0x0, 0x4E0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, NewModInfo.Categories, 0x0, 0x500)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UWidget*, NewModInfo.ModSlotRef, 0x0, 0x510)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_DiscoveryFeaturedImage.UI_BP_DiscoveryFeaturedImage_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_DiscoveryFeaturedImage(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_DiscoveryFeaturedImage.UI_BP_DiscoveryFeaturedImage_C:ExecuteUbergraph_UI_BP_DiscoveryFeaturedImage", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
