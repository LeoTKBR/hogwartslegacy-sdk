#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/CameraFixupOperation.hpp>

namespace WSDK
{
    class UTransformProvider;

    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraFixupSetTargetOperation : public WSDK::UCameraFixupOperation
    {
    public:
        // Properties.
        UTransformProvider* Target{}; // 0x30
        uint8 DrawDebug : 1{}; // 0x38 (0x1)
        uint8 padding_1[0x7]{}; // 0x39

        // Functions.
    };


}
