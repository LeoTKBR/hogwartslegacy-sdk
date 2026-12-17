#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackSecondaryTargetGetter.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackMountCreatureGetter : public WSDK::UCameraStackSecondaryTargetGetter
    {
    public:
        // Properties.
        FVector OffsetFromCreature{}; // 0x60
        uint8 padding_1[0xC]{}; // 0x6C

        // Functions.
    };


}
