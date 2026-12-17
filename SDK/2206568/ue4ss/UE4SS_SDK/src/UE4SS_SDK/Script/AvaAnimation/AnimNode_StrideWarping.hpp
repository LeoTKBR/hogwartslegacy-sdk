#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Base.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x380 (unaligned: 0x380, alignment: 0x10)
    struct RC_UE4SS_SDK_API FAnimNode_StrideWarping : public WSDK::FAnimNode_Base
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x380;
        }

        FAnimNode_StrideWarping& operator=(const FAnimNode_StrideWarping& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPoseLink BasePose{}; // 0x10
        float StrideWarping{}; // 0x20
        uint8 padding_1[0xC]{}; // 0x24
        FTransform StartTransform{}; // 0x30
        bool EnableFootRayCasts{}; // 0x60
        uint8 padding_2[0x3]{}; // 0x61
        float FootPlantedThreshold{}; // 0x64
        FVector LeftKneeJointOffset{}; // 0x68
        FVector RightKneeJointOffset{}; // 0x74
        bool DrawDebug{}; // 0x80
        uint8 padding_3[0x2FF]{}; // 0x81

        // Functions.
    };


}
