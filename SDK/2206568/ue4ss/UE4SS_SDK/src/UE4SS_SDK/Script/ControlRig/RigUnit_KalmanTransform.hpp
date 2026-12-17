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
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_KalmanTransform : public WSDK::FRigUnit_SimBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FRigUnit_KalmanTransform& operator=(const FRigUnit_KalmanTransform& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x8
        FTransform Value{}; // 0x10
        int32 BufferSize{}; // 0x40
        uint8 padding_2[0xC]{}; // 0x44
        FTransform Result{}; // 0x50
        TArray<FTransform> Buffer{}; // 0x80
        int32 LastInsertIndex{}; // 0x90
        uint8 padding_3[0xC]{}; // 0x94

        // Functions.
    };


}
