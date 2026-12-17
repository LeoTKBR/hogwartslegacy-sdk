#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/SocketReference.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x10)
    struct RC_UE4SS_SDK_API FBoneSocketTarget
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FBoneSocketTarget& operator=(const FBoneSocketTarget& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bUseSocket{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FBoneReference BoneReference{}; // 0x4
        uint8 padding_2[0xC]{}; // 0x14
        FSocketReference SocketReference{}; // 0x20

        // Functions.
    };


}
