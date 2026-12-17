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
    class RC_UE4SS_SDK_API UTextureRenderTargetCube : public WSDK::UTextureRenderTarget
    {
    public:
        // Properties.
        int32 SizeX{}; // 0x180
        FLinearColor ClearColor{}; // 0x184
        TEnumAsByte<EPixelFormat> OverrideFormat{}; // 0x194
        uint8 bHDR : 1{}; // 0x195 (0x1)
        uint8 bForceLinearGamma : 1{}; // 0x195 (0x2)
        uint8 padding_1[0xA]{}; // 0x196

        // Functions.
    };


}
