#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MinimalViewInfo.hpp>

namespace WSDK
{
    class AActor;
    class APlayerState;

    // Super Size: 0x0
    // Size: 0x6A0 (unaligned: 0x6A0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FTViewTarget
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x6A0;
        }

        FTViewTarget& operator=(const FTViewTarget& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        AActor* Target{}; // 0x0
        uint8 padding_1[0x8]{}; // 0x8
        FMinimalViewInfo POV{}; // 0x10
        APlayerState* PlayerState{}; // 0x690
        uint8 padding_2[0x8]{}; // 0x698

        // Functions.
    };


}
