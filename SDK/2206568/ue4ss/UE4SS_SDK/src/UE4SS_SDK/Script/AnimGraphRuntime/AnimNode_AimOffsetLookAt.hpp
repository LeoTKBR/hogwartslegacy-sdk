#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_BlendSpacePlayer.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0x1C0 (unaligned: 0x1C0, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FAnimNode_AimOffsetLookAt : public WSDK::FAnimNode_BlendSpacePlayer
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C0;
        }

        FAnimNode_AimOffsetLookAt& operator=(const FAnimNode_AimOffsetLookAt& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x68]{}; // 0xE8
        FPoseLink BasePose{}; // 0x150
        int32 LODThreshold{}; // 0x160
        FName SourceSocketName{}; // 0x164
        FName PivotSocketName{}; // 0x16C
        FVector LookAtLocation{}; // 0x174
        FVector SocketAxis{}; // 0x180
        float Alpha{}; // 0x18C
        uint8 padding_2[0x30]{}; // 0x190

        // Functions.
    };


}
