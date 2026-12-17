#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UPerceptionTextureCacheItem : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UTexture2D* Texture{}; // 0x28
        float FOV{}; // 0x30
        uint8 padding_1[0xC]{}; // 0x34

        // Functions.
    };


}
