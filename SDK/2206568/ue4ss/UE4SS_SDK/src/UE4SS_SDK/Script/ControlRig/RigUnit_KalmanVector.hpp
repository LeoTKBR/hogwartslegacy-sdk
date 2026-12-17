#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_SimBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_KalmanVector : public WSDK::FRigUnit_SimBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FRigUnit_KalmanVector& operator=(const FRigUnit_KalmanVector& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Value{}; // 0x8
        int32 BufferSize{}; // 0x14
        FVector Result{}; // 0x18
        uint8 padding_1[0x4]{}; // 0x24
        TArray<FVector> Buffer{}; // 0x28
        int32 LastInsertIndex{}; // 0x38
        uint8 padding_2[0x4]{}; // 0x3C

        // Functions.
    };


}
