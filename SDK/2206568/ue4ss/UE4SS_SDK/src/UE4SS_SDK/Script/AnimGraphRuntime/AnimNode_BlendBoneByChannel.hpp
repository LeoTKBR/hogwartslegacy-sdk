#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/BlendBoneByChannelEntry.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Base.hpp>
#include <UE4SS_SDK/Script/Engine/EBoneControlSpace.hpp>
#include <UE4SS_SDK/Script/Engine/InputScaleBias.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_BlendBoneByChannel : public WSDK::FAnimNode_Base
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FAnimNode_BlendBoneByChannel& operator=(const FAnimNode_BlendBoneByChannel& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPoseLink A{}; // 0x10
        FPoseLink b{}; // 0x20
        TArray<FBlendBoneByChannelEntry> BoneDefinitions{}; // 0x30
        uint8 padding_1[0x10]{}; // 0x40
        float Alpha{}; // 0x50
        uint8 padding_2[0x4]{}; // 0x54
        FInputScaleBias AlphaScaleBias{}; // 0x58
        TEnumAsByte<EBoneControlSpace> TransformsSpace{}; // 0x60
        uint8 padding_3[0x7]{}; // 0x61

        // Functions.
    };


}
