#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FLevelViewportInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FLevelViewportInfo& operator=(const FLevelViewportInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector CamPosition{}; // 0x0
        FRotator CamRotation{}; // 0xC
        float CamOrthoZoom{}; // 0x18
        bool CamUpdated{}; // 0x1C
        uint8 padding_1[0x3]{}; // 0x1D

        // Functions.
    };


}
