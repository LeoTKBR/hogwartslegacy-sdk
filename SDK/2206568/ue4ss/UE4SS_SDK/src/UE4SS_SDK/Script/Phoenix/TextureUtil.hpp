#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x28
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    class RC_UE4SS_SDK_API UTextureUtil : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UTexture2D* TargetTexture{}; // 0x28
        uint8 padding_1[0xC8]{}; // 0x30

        // Functions.
    };


}
