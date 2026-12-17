#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARSessionPayload.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARObjectClassification.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x10)
    struct RC_UE4SS_SDK_API FARMeshUpdatePayload
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FARMeshUpdatePayload& operator=(const FARMeshUpdatePayload& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FARSessionPayload SessionPayload{}; // 0x0
        uint8 padding_1[0x8]{}; // 0x18
        FTransform WorldTransform{}; // 0x20
        EARObjectClassification ObjectClassification{}; // 0x50
        uint8 padding_2[0xF]{}; // 0x51

        // Functions.
    };


}
