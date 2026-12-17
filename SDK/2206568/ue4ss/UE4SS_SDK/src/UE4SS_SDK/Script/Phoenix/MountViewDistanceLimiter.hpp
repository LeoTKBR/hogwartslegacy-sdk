#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>

namespace WSDK
{
    class UCameraHeightWithCullingRenderSettingsComponent;

    // Super Size: 0xD0
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    class RC_UE4SS_SDK_API UMountViewDistanceLimiter : public WSDK::UActorComponent
    {
    public:
        // Properties.
        UCameraHeightWithCullingRenderSettingsComponent* CameraHeightRenderSettingsComponent{}; // 0xD0
        float MaxFogOnOffValue{}; // 0xD8
        float FogOnOffInterpSpeed{}; // 0xDC
        uint8 padding_1[0x20]{}; // 0xE0

        // Functions.
    };


}
