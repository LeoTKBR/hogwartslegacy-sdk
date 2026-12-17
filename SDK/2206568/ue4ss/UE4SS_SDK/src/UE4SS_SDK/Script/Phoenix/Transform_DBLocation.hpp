#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/TransformProvider.hpp>
#include <UE4SS_SDK/Script/Phoenix/DBLocationReference.hpp>

namespace WSDK
{
    class UStringProvider;

    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UTransform_DBLocation : public WSDK::UTransformProvider
    {
    public:
        // Properties.
        bool bUseBoundParameter{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29
        UStringProvider* LocationNameProvider{}; // 0x30
        FDBLocationReference Location{}; // 0x38

        // Functions.
    };


}
