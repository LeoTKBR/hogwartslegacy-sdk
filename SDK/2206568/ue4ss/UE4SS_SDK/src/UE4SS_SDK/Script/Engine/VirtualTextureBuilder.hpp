#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UVirtualTexture2D;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UVirtualTextureBuilder : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UVirtualTexture2D* Texture{}; // 0x28
        uint64 BuildHash{}; // 0x30

        // Functions.
    };


}
