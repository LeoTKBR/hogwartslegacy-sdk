#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/FloatProvider.hpp>

namespace WSDK
{
    class UTransformProvider;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UFloat_TransformDistance : public WSDK::UFloatProvider
    {
    public:
        // Properties.
        UTransformProvider* TransformA{}; // 0x28
        UTransformProvider* TransformB{}; // 0x30

        // Functions.
    };


}
