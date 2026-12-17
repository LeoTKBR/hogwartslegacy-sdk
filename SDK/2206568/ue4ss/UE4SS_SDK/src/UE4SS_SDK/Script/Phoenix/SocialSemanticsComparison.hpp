#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EValueComparison.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialSemanticIDs.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSocialSemanticsComparison
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FSocialSemanticsComparison& operator=(const FSocialSemanticsComparison& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<SocialSemanticIDs> SocialSemantic{}; // 0x0
        EValueComparison ComparisonOperator{}; // 0x1
        uint8 padding_1[0x2]{}; // 0x2
        int32 ComparisonValue{}; // 0x4

        // Functions.
    };


}
