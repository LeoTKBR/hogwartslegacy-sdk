#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DeveloperSettings/DeveloperSettings.hpp>
#include <UE4SS_SDK/Script/Renderer/DefaultPBRValidationProfile.hpp>
#include <UE4SS_SDK/Script/Renderer/PBRValidationProfile.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UPBRValidatorSettings : public WSDK::UDeveloperSettings
    {
    public:
        // Properties.
        FDefaultPBRValidationProfile DefaultProfile{}; // 0x38
        TArray<FPBRValidationProfile> Profiles{}; // 0x48

        // Functions.
    };


}
