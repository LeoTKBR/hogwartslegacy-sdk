#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x10)
    struct RC_UE4SS_SDK_API FNiagraPoserBone
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FNiagraPoserBone& operator=(const FNiagraPoserBone& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        int32 Index{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC
        FTransform InitialTransform{}; // 0x10
        uint8 bInitialHidden : 1{}; // 0x40 (0x1)
        uint8 bHidden : 1{}; // 0x40 (0x2)
        uint8 padding_2[0xF]{}; // 0x41

        // Functions.
    };


}
