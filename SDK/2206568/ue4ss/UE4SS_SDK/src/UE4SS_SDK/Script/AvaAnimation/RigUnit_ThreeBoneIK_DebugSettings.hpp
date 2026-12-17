#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_ThreeBoneIK_DebugSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FRigUnit_ThreeBoneIK_DebugSettings& operator=(const FRigUnit_ThreeBoneIK_DebugSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bEnabled{}; // 0x0
        bool bDrawAxes{}; // 0x1
        bool bDrawOriginalBoneChain{}; // 0x2
        bool bDrawPoleVectorCalculation{}; // 0x3
        float Scale{}; // 0x4
        uint8 padding_1[0x8]{}; // 0x8
        FTransform WorldOffset{}; // 0x10

        // Functions.
    };


}
