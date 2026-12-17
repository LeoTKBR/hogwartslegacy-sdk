#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ERootMotionAccumulateMode.hpp>
#include <UE4SS_SDK/Script/Engine/RootMotionFinishVelocitySettings.hpp>
#include <UE4SS_SDK/Script/Engine/RootMotionMovementParams.hpp>
#include <UE4SS_SDK/Script/Engine/RootMotionSourceSettings.hpp>
#include <UE4SS_SDK/Script/Engine/RootMotionSourceStatus.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xA0 (unaligned: 0x98, alignment: 0x10)
    #pragma pack(push, 0x1)
    struct RC_UE4SS_SDK_API alignas(0x10) FRootMotionSource
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FRootMotionSource& operator=(const FRootMotionSource& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x10]{}; // 0x0
        uint16 Priority{}; // 0x10
        uint16 LocalID{}; // 0x12
        ERootMotionAccumulateMode AccumulateMode{}; // 0x14
        uint8 padding_2[0x3]{}; // 0x15
        FName InstanceName{}; // 0x18
        float StartTime{}; // 0x20
        float CurrentTime{}; // 0x24
        float PreviousTime{}; // 0x28
        float Duration{}; // 0x2C
        FRootMotionSourceStatus status{}; // 0x30
        FRootMotionSourceSettings Settings{}; // 0x31
        bool bInLocalSpace{}; // 0x32
        uint8 padding_3[0xD]{}; // 0x33
        FRootMotionMovementParams RootMotionParams{}; // 0x40
        FRootMotionFinishVelocitySettings FinishVelocityParams{}; // 0x80
        uint8 padding_4[0x4]{}; // 0x94

        // Functions.
    };
    #pragma pack(pop)


}
