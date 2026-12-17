#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/EPixelFormat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/TextureRenderTarget.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x180
    // Size: 0x1A0 (unaligned: 0x1A0, alignment: 0x10)
    class RC_UE4SS_SDK_API UTextureRenderTargetVolume : public WSDK::UTextureRenderTarget
    {
    public:
        // Properties.
        int32 SizeX{}; // 0x180
        int32 SizeY{}; // 0x184
        int32 SizeZ{}; // 0x188
        FLinearColor ClearColor{}; // 0x18C
        TEnumAsByte<EPixelFormat> OverrideFormat{}; // 0x19C
        uint8 bHDR : 1{}; // 0x19D (0x1)
        uint8 bForceLinearGamma : 1{}; // 0x19D (0x2)
        uint8 padding_1[0x2]{}; // 0x19E

        // Functions.
    };


}
