#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationRequestLayerInstance.hpp>

namespace WSDK
{
    // Super Size: 0x110
    // Size: 0x110 (unaligned: 0x110, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimationLayer_BlendAndReplace : public WSDK::FAnimationRequestLayerInstance
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x110;
        }

        FAnimationLayer_BlendAndReplace& operator=(const FAnimationLayer_BlendAndReplace& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}
