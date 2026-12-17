#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/PoseGroupProvider.hpp>

namespace WSDK
{
    class UPoseGroup;

    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UPoseGroup_Direct : public WSDK::UPoseGroupProvider
    {
    public:
        // Properties.
        UPoseGroup* PoseGroup{}; // 0x28

        // Functions.
    };


}
