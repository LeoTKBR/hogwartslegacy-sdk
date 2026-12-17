#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/InterpTrackInstProperty.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UInterpTrackInstVectorProp : public WSDK::UInterpTrackInstProperty
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x50
        FVector ResetVector{}; // 0x58
        uint8 padding_2[0x4]{}; // 0x64

        // Functions.
    };


}
