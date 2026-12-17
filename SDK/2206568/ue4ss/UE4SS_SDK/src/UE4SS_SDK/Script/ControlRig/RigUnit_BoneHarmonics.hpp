#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/EControlRigAnimEasingType.hpp>
#include <UE4SS_SDK/Script/ControlRig/EControlRigRotationOrder.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_BoneHarmonics_BoneTarget.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_BoneHarmonics_WorkData.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_HighlevelBaseMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_BoneHarmonics : public WSDK::FRigUnit_HighlevelBaseMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE8;
        }

        FRigUnit_BoneHarmonics& operator=(const FRigUnit_BoneHarmonics& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FRigUnit_BoneHarmonics_BoneTarget> Bones{}; // 0x68
        FVector WaveSpeed{}; // 0x78
        FVector WaveFrequency{}; // 0x84
        FVector WaveAmplitude{}; // 0x90
        FVector WaveOffset{}; // 0x9C
        FVector WaveNoise{}; // 0xA8
        EControlRigAnimEasingType WaveEase{}; // 0xB4
        uint8 padding_1[0x3]{}; // 0xB5
        float WaveMinimum{}; // 0xB8
        float WaveMaximum{}; // 0xBC
        EControlRigRotationOrder RotationOrder{}; // 0xC0
        bool bPropagateToChildren{}; // 0xC1
        uint8 padding_2[0x6]{}; // 0xC2
        FRigUnit_BoneHarmonics_WorkData WorkData{}; // 0xC8

        // Functions.
    };


}
