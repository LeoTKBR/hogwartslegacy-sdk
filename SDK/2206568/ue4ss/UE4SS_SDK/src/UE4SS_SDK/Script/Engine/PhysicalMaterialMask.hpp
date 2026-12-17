#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/TextureAddress.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhysicalMaterialMask : public RC::Unreal::UObject
    {
    public:
        // Properties.
        int32 UVChannelIndex{}; // 0x28
        TEnumAsByte<TextureAddress> AddressX{}; // 0x2C
        TEnumAsByte<TextureAddress> AddressY{}; // 0x2D
        uint8 padding_1[0xA]{}; // 0x2E

        // Functions.
    };


}
