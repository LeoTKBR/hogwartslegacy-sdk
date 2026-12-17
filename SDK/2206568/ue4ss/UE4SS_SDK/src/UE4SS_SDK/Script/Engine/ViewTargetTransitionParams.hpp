#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EViewTargetBlendFunction.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FViewTargetTransitionParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FViewTargetTransitionParams& operator=(const FViewTargetTransitionParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float BlendTime{}; // 0x0
        TEnumAsByte<EViewTargetBlendFunction> BlendFunction{}; // 0x4
        uint8 padding_1[0x3]{}; // 0x5
        float BlendExp{}; // 0x8
        uint8 bLockOutgoing : 1{}; // 0xC (0x1)
        uint8 padding_2[0x3]{}; // 0xD

        // Functions.
    };


}
