#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/KShapeElem.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x10)
    struct RC_UE4SS_SDK_API FPhysicsBoxData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FPhysicsBoxData& operator=(const FPhysicsBoxData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Dimensions{}; // 0x0
        uint8 padding_1[0x4]{}; // 0xC
        FTransform Transform{}; // 0x10
        FKShapeElem Element{}; // 0x40

        // Functions.
    };


}
