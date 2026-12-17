#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ECRSimPointForceType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCRSimPointForce
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FCRSimPointForce& operator=(const FCRSimPointForce& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ECRSimPointForceType ForceType{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FVector Vector{}; // 0x4
        float Coefficient{}; // 0x10
        bool bNormalize{}; // 0x14
        uint8 padding_2[0x3]{}; // 0x15

        // Functions.
    };


}
