#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationRequestLayerReference.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDialogLineRule_CameraAnimation
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FDialogLineRule_CameraAnimation& operator=(const FDialogLineRule_CameraAnimation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGameplayTagContainer Tags{}; // 0x0
        FAnimationRequestLayerReference Layer{}; // 0x20

        // Functions.
    };


}
