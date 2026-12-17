#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_PointSimulation_DebugSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FRigUnit_PointSimulation_DebugSettings& operator=(const FRigUnit_PointSimulation_DebugSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bEnabled{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float Scale{}; // 0x4
        float CollisionScale{}; // 0x8
        bool bDrawPointsAsSpheres{}; // 0xC
        uint8 padding_2[0x3]{}; // 0xD
        FLinearColor Color{}; // 0x10
        FTransform WorldOffset{}; // 0x20

        // Functions.
    };


}
