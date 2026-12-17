#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/CameraFixupOperation.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>

namespace WSDK
{
    class UCameraFixupNoiseOperations;
    class UFloatProvider;

    // Super Size: 0x30
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraFixupNoiseOperation : public WSDK::UCameraFixupOperation
    {
    public:
        // Properties.
        uint8 DrawDebug : 1{}; // 0x30 (0x1)
        uint8 padding_1 : 1{}; // 0x30 (0x2)
        uint8 padding_2 : 1{}; // 0x30 (0x4)
        uint8 padding_3 : 1{}; // 0x30 (0x8)
        uint8 padding_4 : 1{}; // 0x30 (0x10)
        uint8 padding_5 : 1{}; // 0x30 (0x20)
        uint8 padding_6 : 1{}; // 0x30 (0x40)
        uint8 padding_7 : 1{}; // 0x30 (0x80)
        uint8 padding_8[0x7]{}; // 0x31
        FGameplayTagContainer AssetTags{}; // 0x38
        UCameraFixupNoiseOperations* ExplicitAsset{}; // 0x58
        UFloatProvider* XPositionProvider{}; // 0x60
        UFloatProvider* YPositionProvider{}; // 0x68
        UFloatProvider* ZPositionProvider{}; // 0x70
        UFloatProvider* PitchAngleProvider{}; // 0x78
        UFloatProvider* YawAngleProvider{}; // 0x80
        UFloatProvider* RollAngleProvider{}; // 0x88

        // Functions.
    };


}
