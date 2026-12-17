#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DeveloperSettings/DeveloperSettings.hpp>
#include <UE4SS_SDK/Script/LoadingScreen/LoadingScreenDescription.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateFontInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UMaterialInstance;

    // Super Size: 0x38
    // Size: 0x210 (unaligned: 0x210, alignment: 0x8)
    class RC_UE4SS_SDK_API ULoadingScreenSettings : public WSDK::UDeveloperSettings
    {
    public:
        // Properties.
        FLoadingScreenDescription StartupScreen{}; // 0x38
        FLoadingScreenDescription DefaultScreen{}; // 0xE0
        FSlateFontInfo TipFont{}; // 0x188
        float TipWrapAt{}; // 0x1E0
        uint8 padding_1[0x4]{}; // 0x1E4
        TArray<FText> Tips{}; // 0x1E8
        UMaterialInstance* SimpleLoadingScreenMaterialFront{}; // 0x1F8
        UMaterialInstance* SimpleLoadingScreenMaterialBack{}; // 0x200
        UMaterialInstance* LoadingScreenSpinnerMaterial{}; // 0x208

        // Functions.
    };


}
