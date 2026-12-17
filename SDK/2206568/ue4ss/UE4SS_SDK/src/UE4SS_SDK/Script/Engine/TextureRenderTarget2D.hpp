#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/EPixelFormat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/ETextureRenderTargetFormat.hpp>
#include <UE4SS_SDK/Script/Engine/TextureAddress.hpp>
#include <UE4SS_SDK/Script/Engine/TextureFilter.hpp>
#include <UE4SS_SDK/Script/Engine/TextureRenderTarget.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x180
    // Size: 0x1B0 (unaligned: 0x1A8, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UTextureRenderTarget2D : public WSDK::UTextureRenderTarget
    {
    public:
        // Properties.
        int32 SizeX{}; // 0x180
        int32 SizeY{}; // 0x184
        FLinearColor ClearColor{}; // 0x188
        TEnumAsByte<TextureAddress> AddressX{}; // 0x198
        TEnumAsByte<TextureAddress> AddressY{}; // 0x199
        uint8 bForceLinearGamma : 1{}; // 0x19A (0x1)
        uint8 bHDR : 1{}; // 0x19A (0x2)
        uint8 bGPUSharedFlag : 1{}; // 0x19A (0x4)
        uint8 padding_1 : 1{}; // 0x19A (0x8)
        uint8 padding_2 : 1{}; // 0x19A (0x10)
        uint8 padding_3 : 1{}; // 0x19A (0x20)
        uint8 padding_4 : 1{}; // 0x19A (0x40)
        uint8 padding_5 : 1{}; // 0x19A (0x80)
        TEnumAsByte<ETextureRenderTargetFormat> RenderTargetFormat{}; // 0x19B
        uint8 bAutoGenerateMips : 1{}; // 0x19C (0x1)
        uint8 padding_6 : 1{}; // 0x19C (0x2)
        uint8 padding_7 : 1{}; // 0x19C (0x4)
        uint8 padding_8 : 1{}; // 0x19C (0x8)
        uint8 padding_9 : 1{}; // 0x19C (0x10)
        uint8 padding_10 : 1{}; // 0x19C (0x20)
        uint8 padding_11 : 1{}; // 0x19C (0x40)
        uint8 padding_12 : 1{}; // 0x19C (0x80)
        TEnumAsByte<TextureFilter> MipsSamplerFilter{}; // 0x19D
        TEnumAsByte<TextureAddress> MipsAddressU{}; // 0x19E
        TEnumAsByte<TextureAddress> MipsAddressV{}; // 0x19F
        TEnumAsByte<EPixelFormat> OverrideFormat{}; // 0x1A0
        uint8 padding_13[0x7]{}; // 0x1A1

        // Functions.
    };
    #pragma pack(pop)


}
