#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UAnimationAsset;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSceneRigAnimationRegsitryAnim
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FSceneRigAnimationRegsitryAnim& operator=(const FSceneRigAnimationRegsitryAnim& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString LookupKey{}; // 0x0
        float SelectionWeight{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x14
        UAnimationAsset* UnrealAnimationAsset{}; // 0x18

        // Functions.
    };


}
