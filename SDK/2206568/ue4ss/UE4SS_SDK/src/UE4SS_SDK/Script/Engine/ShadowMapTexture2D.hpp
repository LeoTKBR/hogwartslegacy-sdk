#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EShadowMapFlags.hpp>
#include <UE4SS_SDK/Script/Engine/Texture2D.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x1A0
    // Size: 0x1B0 (unaligned: 0x1B0, alignment: 0x10)
    class RC_UE4SS_SDK_API UShadowMapTexture2D : public WSDK::UTexture2D
    {
    public:
        // Properties.
        TEnumAsByte<EShadowMapFlags> ShadowmapFlags{}; // 0x1A0
        uint8 padding_1[0xF]{}; // 0x1A1

        // Functions.
    };


}
