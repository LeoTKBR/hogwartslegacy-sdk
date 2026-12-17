#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/SanctuaryIdentitySettings.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x6B0 (unaligned: 0x6B0, alignment: 0x10)
    class RC_UE4SS_SDK_API USanctuaryIdentitySettingsAsset : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FSanctuaryIdentitySettings IdentitySettings{}; // 0x30

        // Functions.
    };


}
