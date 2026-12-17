#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/GroomCacheInfo.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UGroomCache : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        FGroomCacheInfo GroomCacheInfo{}; // 0x30
        uint8 padding_2[0x10]{}; // 0x58

        // Functions.
    };


}
