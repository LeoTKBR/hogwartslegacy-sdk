#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x128 (unaligned: 0x128, alignment: 0x8)
    class RC_UE4SS_SDK_API UCreatureScalabilityManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x100]{}; // 0x28

        // Functions.
    };


}
