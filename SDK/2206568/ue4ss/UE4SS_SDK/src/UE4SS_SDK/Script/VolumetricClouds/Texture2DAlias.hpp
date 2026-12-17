#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Texture.hpp>

namespace WSDK
{
    // Super Size: 0x180
    // Size: 0x180 (unaligned: 0x180, alignment: 0x10)
    class RC_UE4SS_SDK_API UTexture2DAlias : public WSDK::UTexture
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x178

        // Functions.
    };


}
