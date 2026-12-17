#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/ELightingBuildQuality.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API UMapBuildDataRegistry : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TEnumAsByte<ELightingBuildQuality> LevelLightingQuality{}; // 0x28
        uint8 padding_1[0x25F]{}; // 0x29

        // Functions.
    };


}
