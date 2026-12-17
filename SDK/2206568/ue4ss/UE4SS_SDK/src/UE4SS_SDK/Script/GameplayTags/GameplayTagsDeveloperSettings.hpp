#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DeveloperSettings/DeveloperSettings.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameplayTagsDeveloperSettings : public WSDK::UDeveloperSettings
    {
    public:
        // Properties.
        FString DeveloperConfigName{}; // 0x38
        FName FavoriteTagSource{}; // 0x48

        // Functions.
    };


}
