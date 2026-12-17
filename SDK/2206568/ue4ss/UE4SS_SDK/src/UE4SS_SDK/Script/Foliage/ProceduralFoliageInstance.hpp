#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class UFoliageType;

    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x10)
    struct RC_UE4SS_SDK_API FProceduralFoliageInstance
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FProceduralFoliageInstance& operator=(const FProceduralFoliageInstance& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FQuat Rotation{}; // 0x0
        FVector Location{}; // 0x10
        float Age{}; // 0x1C
        FVector normal{}; // 0x20
        float Scale{}; // 0x2C
        UFoliageType* Type{}; // 0x30
        uint8 padding_1[0x18]{}; // 0x38

        // Functions.
    };


}
