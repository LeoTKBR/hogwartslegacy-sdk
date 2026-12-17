#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AlphaBlend.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyEvent.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAnimMontage;

    // Super Size: 0x0
    // Size: 0x1B0 (unaligned: 0x1B0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimMontageInstance
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1B0;
        }

        FAnimMontageInstance& operator=(const FAnimMontageInstance& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UAnimMontage* Montage{}; // 0x0
        uint8 padding_1[0x20]{}; // 0x8
        bool bPlaying{}; // 0x28
        uint8 padding_2[0x3]{}; // 0x29
        float DefaultBlendTimeMultiplier{}; // 0x2C
        uint8 padding_3[0xB8]{}; // 0x30
        TArray<int32> NextSections{}; // 0xE8
        TArray<int32> PrevSections{}; // 0xF8
        uint8 padding_4[0x10]{}; // 0x108
        TArray<FAnimNotifyEvent> ActiveStateBranchingPoints{}; // 0x118
        float Position{}; // 0x128
        float PlayRate{}; // 0x12C
        FAlphaBlend Blend{}; // 0x130
        uint8 padding_5[0x2C]{}; // 0x160
        int32 DisableRootMotionCount{}; // 0x18C
        uint8 padding_6[0x20]{}; // 0x190

        // Functions.
    };


}
