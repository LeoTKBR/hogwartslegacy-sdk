#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftClassPath.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    class RC_UE4SS_SDK_API USignificanceManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0xE0]{}; // 0x28
        FSoftClassPath SignificanceManagerClassName{}; // 0x108

        // Functions.
    };


}
