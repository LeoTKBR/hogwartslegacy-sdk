#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_SimBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_TimeOffsetTransform : public WSDK::FRigUnit_SimBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FRigUnit_TimeOffsetTransform& operator=(const FRigUnit_TimeOffsetTransform& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x8
        FTransform Value{}; // 0x10
        float SecondsAgo{}; // 0x40
        int32 BufferSize{}; // 0x44
        float TimeRange{}; // 0x48
        uint8 padding_2[0x4]{}; // 0x4C
        FTransform Result{}; // 0x50
        TArray<FTransform> Buffer{}; // 0x80
        TArray<float> DeltaTimes{}; // 0x90
        int32 LastInsertIndex{}; // 0xA0
        int32 UpperBound{}; // 0xA4
        uint8 padding_3[0x8]{}; // 0xA8

        // Functions.
    };


}
