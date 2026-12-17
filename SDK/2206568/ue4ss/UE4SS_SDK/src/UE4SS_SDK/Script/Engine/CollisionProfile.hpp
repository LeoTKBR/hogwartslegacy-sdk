#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DeveloperSettings/DeveloperSettings.hpp>
#include <UE4SS_SDK/Script/Engine/CollisionResponseTemplate.hpp>
#include <UE4SS_SDK/Script/Engine/CustomChannelSetup.hpp>
#include <UE4SS_SDK/Script/Engine/CustomProfile.hpp>
#include <UE4SS_SDK/Script/Engine/Redirector.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x170 (unaligned: 0x170, alignment: 0x8)
    class RC_UE4SS_SDK_API UCollisionProfile : public WSDK::UDeveloperSettings
    {
    public:
        // Properties.
        TArray<FCollisionResponseTemplate> Profiles{}; // 0x38
        TArray<FCustomChannelSetup> DefaultChannelResponses{}; // 0x48
        TArray<FCustomProfile> EditProfiles{}; // 0x58
        TArray<FRedirector> ProfileRedirects{}; // 0x68
        TArray<FRedirector> CollisionChannelRedirects{}; // 0x78
        uint8 padding_1[0xE8]{}; // 0x88

        // Functions.
    };


}
