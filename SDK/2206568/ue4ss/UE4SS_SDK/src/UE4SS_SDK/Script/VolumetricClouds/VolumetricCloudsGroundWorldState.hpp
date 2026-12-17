#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/VolumetricClouds/VolumetricCloudsGroundShadowsState.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UTexture2DAlias;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UVolumetricCloudsGroundWorldState : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<FVolumetricCloudsGroundShadowsState> ShadowedLights{}; // 0x28
        UTexture2DAlias* ShadowAlias{}; // 0x38

        // Functions.
    };


}
