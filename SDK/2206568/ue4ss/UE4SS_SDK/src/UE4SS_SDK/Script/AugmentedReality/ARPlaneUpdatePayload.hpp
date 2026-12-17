#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARSessionPayload.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARObjectClassification.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x80 (unaligned: 0x80, alignment: 0x10)
    struct RC_UE4SS_SDK_API FARPlaneUpdatePayload
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FARPlaneUpdatePayload& operator=(const FARPlaneUpdatePayload& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FARSessionPayload SessionPayload{}; // 0x0
        uint8 padding_1[0x8]{}; // 0x18
        FTransform WorldTransform{}; // 0x20
        FVector Center{}; // 0x50
        FVector Extents{}; // 0x5C
        TArray<FVector> BoundaryVertices{}; // 0x68
        EARObjectClassification ObjectClassification{}; // 0x78
        uint8 padding_2[0x7]{}; // 0x79

        // Functions.
    };


}
