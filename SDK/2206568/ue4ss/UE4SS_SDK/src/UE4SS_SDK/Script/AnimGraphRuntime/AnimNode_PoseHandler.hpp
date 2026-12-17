#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_AssetPlayerBase.hpp>

namespace WSDK
{
    class UPoseAsset;

    // Super Size: 0x38
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_PoseHandler : public WSDK::FAnimNode_AssetPlayerBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FAnimNode_PoseHandler& operator=(const FAnimNode_PoseHandler& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UPoseAsset* PoseAsset{}; // 0x38
        uint8 padding_1[0x40]{}; // 0x40

        // Functions.
    };


}
