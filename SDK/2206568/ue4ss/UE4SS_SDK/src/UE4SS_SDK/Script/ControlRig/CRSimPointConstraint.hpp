#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ECRSimConstraintType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCRSimPointConstraint
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FCRSimPointConstraint& operator=(const FCRSimPointConstraint& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ECRSimConstraintType Type{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        int32 SubjectA{}; // 0x4
        int32 SubjectB{}; // 0x8
        FVector DataA{}; // 0xC
        FVector DataB{}; // 0x18

        // Functions.
    };


}
