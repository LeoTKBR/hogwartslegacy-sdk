#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARSessionPayload.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x10)
    struct RC_UE4SS_SDK_API FARQRCodeUpdatePayload
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FARQRCodeUpdatePayload& operator=(const FARQRCodeUpdatePayload& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FARSessionPayload SessionPayload{}; // 0x0
        uint8 padding_1[0x8]{}; // 0x18
        FTransform WorldTransform{}; // 0x20
        FVector Extents{}; // 0x50
        uint8 padding_2[0x4]{}; // 0x5C
        FString QRCode{}; // 0x60

        // Functions.
    };


}
