#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_SimBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_DeltaFromPreviousVector : public WSDK::FRigUnit_SimBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FRigUnit_DeltaFromPreviousVector& operator=(const FRigUnit_DeltaFromPreviousVector& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Value{}; // 0x8
        FVector Delta{}; // 0x14
        FVector PreviousValue{}; // 0x20
        FVector Cache{}; // 0x2C

        // Functions.
    };


}
