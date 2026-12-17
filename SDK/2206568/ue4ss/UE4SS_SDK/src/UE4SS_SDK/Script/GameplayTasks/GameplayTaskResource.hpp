#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameplayTaskResource : public RC::Unreal::UObject
    {
    public:
        // Properties.
        int32 ManualResourceID{}; // 0x28
        int8 AutoResourceID{}; // 0x2C
        uint8 padding_1[0x3]{}; // 0x2D
        uint8 bManuallySetID : 1{}; // 0x30 (0x1)
        uint8 padding_2[0x7]{}; // 0x31

        // Functions.
    };


}
