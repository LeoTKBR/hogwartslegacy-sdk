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
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_TimeOffsetVector : public WSDK::FRigUnit_SimBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FRigUnit_TimeOffsetVector& operator=(const FRigUnit_TimeOffsetVector& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Value{}; // 0x8
        float SecondsAgo{}; // 0x14
        int32 BufferSize{}; // 0x18
        float TimeRange{}; // 0x1C
        FVector Result{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x2C
        TArray<FVector> Buffer{}; // 0x30
        TArray<float> DeltaTimes{}; // 0x40
        int32 LastInsertIndex{}; // 0x50
        int32 UpperBound{}; // 0x54

        // Functions.
    };


}
