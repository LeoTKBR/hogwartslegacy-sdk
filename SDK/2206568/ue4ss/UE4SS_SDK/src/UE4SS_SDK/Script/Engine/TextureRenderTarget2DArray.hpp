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
    // Size: 0x1B0 (unaligned: 0x1B0, alignment: 0x10)
    class RC_UE4SS_SDK_API UTextureRenderTarget2DArray : public WSDK::UTextureRenderTarget
    {
    public:
        // Properties.
        int32 SizeX{}; // 0x180
        int32 SizeY{}; // 0x184
        int32 Slices{}; // 0x188
        bool bSeparateRenderTargetViews{}; // 0x18C
        uint8 padding_1[0x3]{}; // 0x18D
        FLinearColor ClearColor{}; // 0x190
        TEnumAsByte<EPixelFormat> OverrideFormat{}; // 0x1A0
        uint8 bHDR : 1{}; // 0x1A1 (0x1)
        uint8 bForceLinearGamma : 1{}; // 0x1A1 (0x2)
        uint8 padding_2[0xE]{}; // 0x1A2

        // Functions.
    };


}
