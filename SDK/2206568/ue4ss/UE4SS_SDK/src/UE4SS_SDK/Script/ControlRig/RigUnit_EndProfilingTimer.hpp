#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_DebugBaseMutable.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_EndProfilingTimer : public WSDK::FRigUnit_DebugBaseMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FRigUnit_EndProfilingTimer& operator=(const FRigUnit_EndProfilingTimer& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 NumberOfMeasurements{}; // 0x68
        uint8 padding_1[0x4]{}; // 0x6C
        FString Prefix{}; // 0x70
        float AccumulatedTime{}; // 0x80
        int32 MeasurementsLeft{}; // 0x84

        // Functions.
    };


}
