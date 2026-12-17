#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/CameraFixupOperation.hpp>

namespace WSDK
{
    class UFloatProvider;
    class UTransformProvider;

    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraFixupSetFocusDistanceOperation : public WSDK::UCameraFixupOperation
    {
    public:
        // Properties.
        UTransformProvider* DistanceTarget{}; // 0x30
        UFloatProvider* DistanceOffsetProvider{}; // 0x38
        float DistanceOffset{}; // 0x40
        uint8 DrawDebug : 1{}; // 0x44 (0x1)
        uint8 padding_1[0x3]{}; // 0x45

        // Functions.
    };


}
