#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_SimBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_TimeOffsetFloat : public WSDK::FRigUnit_SimBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FRigUnit_TimeOffsetFloat& operator=(const FRigUnit_TimeOffsetFloat& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Value{}; // 0x8
        float SecondsAgo{}; // 0xC
        int32 BufferSize{}; // 0x10
        float TimeRange{}; // 0x14
        float Result{}; // 0x18
        uint8 padding_1[0x4]{}; // 0x1C
        TArray<float> Buffer{}; // 0x20
        TArray<float> DeltaTimes{}; // 0x30
        int32 LastInsertIndex{}; // 0x40
        int32 UpperBound{}; // 0x44

        // Functions.
    };


}
