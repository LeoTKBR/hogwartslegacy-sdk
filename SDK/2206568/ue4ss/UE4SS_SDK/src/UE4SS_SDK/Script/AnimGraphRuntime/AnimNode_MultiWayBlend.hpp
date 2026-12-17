#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Base.hpp>
#include <UE4SS_SDK/Script/Engine/InputScaleBias.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_MultiWayBlend : public WSDK::FAnimNode_Base
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FAnimNode_MultiWayBlend& operator=(const FAnimNode_MultiWayBlend& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FPoseLink> Poses{}; // 0x10
        TArray<float> DesiredAlphas{}; // 0x20
        uint8 padding_1[0x10]{}; // 0x30
        FInputScaleBias AlphaScaleBias{}; // 0x40
        bool bAdditiveNode{}; // 0x48
        bool bNormalizeAlpha{}; // 0x49
        uint8 padding_2[0x6]{}; // 0x4A

        // Functions.
    };


}
