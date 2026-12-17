#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPoseUtilityRFK
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FPoseUtilityRFK& operator=(const FPoseUtilityRFK& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FTransform> ChainInBaseSpace{}; // 0x0
        TArray<FTransform> AlignedChainInBaseSpace{}; // 0x10
        TArray<float> weight{}; // 0x20
        FBoneReference Base{}; // 0x30
        FBoneReference Effector{}; // 0x40
        FBoneReference Target{}; // 0x50
        int32 IndexCount{}; // 0x60
        uint8 padding_1[0x4]{}; // 0x64

        // Functions.
    };


}
