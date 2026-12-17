#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/KShapeElem.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FKSphereElem : public WSDK::FKShapeElem
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FKSphereElem& operator=(const FKSphereElem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Center{}; // 0x30
        float Radius{}; // 0x3C

        // Functions.
    };


}
