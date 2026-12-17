#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/InterpTrackInstProperty.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UInterpTrackInstBoolProp : public WSDK::UInterpTrackInstProperty
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x50
        bool ResetBool{}; // 0x60
        uint8 padding_2[0x7]{}; // 0x61

        // Functions.
    };


}
