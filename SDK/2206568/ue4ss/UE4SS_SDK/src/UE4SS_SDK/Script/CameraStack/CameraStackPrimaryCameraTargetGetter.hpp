#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackSecondaryTargetGetter.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackPrimaryCameraTargetGetter : public WSDK::UCameraStackSecondaryTargetGetter
    {
    public:
        // Properties.
        FVector OffsetFromTarget{}; // 0x60
        uint8 padding_1[0x4]{}; // 0x6C

        // Functions.
    };


}
