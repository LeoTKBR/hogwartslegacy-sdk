#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARSessionPayload.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    class UARCandidateImage;

    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x10)
    struct RC_UE4SS_SDK_API FARImageUpdatePayload
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FARImageUpdatePayload& operator=(const FARImageUpdatePayload& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FARSessionPayload SessionPayload{}; // 0x0
        uint8 padding_1[0x8]{}; // 0x18
        FTransform WorldTransform{}; // 0x20
        UARCandidateImage* DetectedImage{}; // 0x50
        FVector2D EstimatedSize{}; // 0x58

        // Functions.
    };


}
