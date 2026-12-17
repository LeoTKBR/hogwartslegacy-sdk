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
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraFixupAdjustBoneFraming : public WSDK::UCameraFixupOperation
    {
    public:
        // Properties.
        UTransformProvider* TargetBone{}; // 0x30
        UTransformProvider* ReferenceBone{}; // 0x38
        UFloatProvider* DeadDistanceProvider{}; // 0x40
        bool bRotate{}; // 0x48
        uint8 padding_1[0x7]{}; // 0x49
        UFloatProvider* WeightProvider{}; // 0x50
        uint8 DrawDebug : 1{}; // 0x58 (0x1)
        uint8 padding_2[0x7]{}; // 0x59

        // Functions.
    };


}
