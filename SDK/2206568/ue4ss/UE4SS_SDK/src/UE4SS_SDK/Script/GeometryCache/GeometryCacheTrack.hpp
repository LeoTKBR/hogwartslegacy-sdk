#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UGeometryCacheTrack : public RC::Unreal::UObject
    {
    public:
        // Properties.
        float Duration{}; // 0x28
        uint8 padding_1[0x2C]{}; // 0x2C

        // Functions.
    };


}
