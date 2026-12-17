#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/Engine/InterpTrackInstProperty.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UInterpTrackInstColorProp : public WSDK::UInterpTrackInstProperty
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x50
        FColor ResetColor{}; // 0x58
        uint8 padding_2[0x4]{}; // 0x5C

        // Functions.
    };


}
