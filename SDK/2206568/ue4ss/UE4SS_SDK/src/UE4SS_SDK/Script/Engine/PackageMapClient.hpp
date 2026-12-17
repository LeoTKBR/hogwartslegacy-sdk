#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/PackageMap.hpp>

namespace WSDK
{
    // Super Size: 0xE0
    // Size: 0x408 (unaligned: 0x408, alignment: 0x8)
    class RC_UE4SS_SDK_API UPackageMapClient : public WSDK::UPackageMap
    {
    public:
        // Properties.
        uint8 padding_1[0x328]{}; // 0xE0

        // Functions.
    };


}
