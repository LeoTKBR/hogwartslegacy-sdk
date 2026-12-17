#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/ESnapshotSourceMode.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Base.hpp>
#include <UE4SS_SDK/Script/Engine/PoseSnapshot.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_PoseSnapshot : public WSDK::FAnimNode_Base
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FAnimNode_PoseSnapshot& operator=(const FAnimNode_PoseSnapshot& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName SnapshotName{}; // 0x10
        FPoseSnapshot Snapshot{}; // 0x18
        ESnapshotSourceMode Mode{}; // 0x50
        uint8 padding_1[0x3F]{}; // 0x51

        // Functions.
    };


}
