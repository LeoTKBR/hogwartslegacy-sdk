#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/AnimationArchitectTagProvider.hpp>

namespace WSDK
{
    class UAnimationArchitectTagProvider;
    class UBoolProvider;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimTag_Conditional : public WSDK::UAnimationArchitectTagProvider
    {
    public:
        // Properties.
        UBoolProvider* Condition{}; // 0x28
        UAnimationArchitectTagProvider* TagProvider{}; // 0x30

        // Functions.
    };


}
