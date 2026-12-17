#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARTextureType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/TextureCube.hpp>

namespace WSDK
{
    // Super Size: 0x1D0
    // Size: 0x1F0 (unaligned: 0x1F0, alignment: 0x10)
    class RC_UE4SS_SDK_API UAREnvironmentCaptureProbeTexture : public WSDK::UTextureCube
    {
    public:
        // Properties.
        EARTextureType TextureType{}; // 0x1D0
        uint8 padding_1[0x3]{}; // 0x1D1
        float Timestamp{}; // 0x1D4
        FGuid ExternalTextureGuid{}; // 0x1D8
        FVector2D size{}; // 0x1E8

        // Functions.
    };


}
