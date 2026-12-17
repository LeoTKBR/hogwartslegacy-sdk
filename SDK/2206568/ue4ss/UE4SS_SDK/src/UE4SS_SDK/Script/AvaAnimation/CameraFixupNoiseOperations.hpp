#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>

namespace WSDK
{
    class UFloatProvider;

    // Super Size: 0x30
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraFixupNoiseOperations : public WSDK::UDataAsset
    {
    public:
        // Properties.
        UFloatProvider* XPositionProvider{}; // 0x30
        UFloatProvider* YPositionProvider{}; // 0x38
        UFloatProvider* ZPositionProvider{}; // 0x40
        UFloatProvider* PitchAngleProvider{}; // 0x48
        UFloatProvider* YawAngleProvider{}; // 0x50
        UFloatProvider* RollAngleProvider{}; // 0x58

        // Functions.
    };


}
