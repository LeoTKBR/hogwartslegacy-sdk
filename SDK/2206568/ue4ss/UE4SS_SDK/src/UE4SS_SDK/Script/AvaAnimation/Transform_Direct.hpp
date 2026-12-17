#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/TransformProvider.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x10)
    class RC_UE4SS_SDK_API UTransform_Direct : public WSDK::UTransformProvider
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        FTransform Transform{}; // 0x30

        // Functions.
    };


}
