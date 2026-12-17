#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class ULandscapeComponent;

    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API ULandscapeWeightmapUsage : public RC::Unreal::UObject
    {
    public:
        // Properties.
        ULandscapeComponent* ChannelUsage[4]{}; // 0x28
        FGuid LayerGuid{}; // 0x48

        // Functions.
    };


}
