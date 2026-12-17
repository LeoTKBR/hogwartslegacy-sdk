#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/TransformProvider.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UTransformProvider;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UTransform_FallbackChain : public WSDK::UTransformProvider
    {
    public:
        // Properties.
        TArray<UTransformProvider*> Entries{}; // 0x28

        // Functions.
    };


}
