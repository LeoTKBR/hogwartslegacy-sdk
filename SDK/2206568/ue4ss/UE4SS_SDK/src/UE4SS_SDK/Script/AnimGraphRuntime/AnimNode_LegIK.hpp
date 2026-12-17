#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimLegIKDefinition.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_SkeletalControlBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0xC8
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_LegIK : public WSDK::FAnimNode_SkeletalControlBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF8;
        }

        FAnimNode_LegIK& operator=(const FAnimNode_LegIK& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float ReachPrecision{}; // 0xC8
        int32 MaxIterations{}; // 0xCC
        TArray<FAnimLegIKDefinition> LegsDefinition{}; // 0xD0
        uint8 padding_1[0x18]{}; // 0xE0

        // Functions.
    };


}
