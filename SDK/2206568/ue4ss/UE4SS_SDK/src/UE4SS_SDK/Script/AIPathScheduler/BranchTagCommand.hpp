#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIPathScheduler/BaseTagCommand.hpp>
#include <UE4SS_SDK/Script/AIPathScheduler/ETrafficFlow.hpp>

namespace WSDK
{
    // Super Size: 0x1
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBranchTagCommand : public WSDK::FBaseTagCommand
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FBranchTagCommand& operator=(const FBranchTagCommand& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x7]{}; // 0x1
        int64 UUID_BranchTo{}; // 0x8
        int32 FromPathPointIndex{}; // 0x10
        int32 ToPathPointIndex{}; // 0x14
        float Probability{}; // 0x18
        ETrafficFlow ForwardToBranchDirection{}; // 0x1C
        ETrafficFlow BackwardToBranchDirection{}; // 0x1D
        uint8 padding_2[0x2]{}; // 0x1E

        // Functions.
    };


}
