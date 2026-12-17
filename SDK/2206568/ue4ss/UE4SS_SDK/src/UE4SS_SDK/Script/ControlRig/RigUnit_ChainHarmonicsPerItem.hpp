#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKey.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_ChainHarmonics_Pendulum.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_ChainHarmonics_Reach.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_ChainHarmonics_Wave.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_ChainHarmonics_WorkData.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_HighlevelBaseMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x270 (unaligned: 0x270, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_ChainHarmonicsPerItem : public WSDK::FRigUnit_HighlevelBaseMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x270;
        }

        FRigUnit_ChainHarmonicsPerItem& operator=(const FRigUnit_ChainHarmonicsPerItem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRigElementKey ChainRoot{}; // 0x68
        FVector Speed{}; // 0x74
        FRigUnit_ChainHarmonics_Reach Reach{}; // 0x80
        FRigUnit_ChainHarmonics_Wave Wave{}; // 0xA8
        FRuntimeFloatCurve WaveCurve{}; // 0xE8
        FRigUnit_ChainHarmonics_Pendulum Pendulum{}; // 0x170
        bool bDrawDebug{}; // 0x1AC
        uint8 padding_1[0x3]{}; // 0x1AD
        FTransform DrawWorldOffset{}; // 0x1B0
        FRigUnit_ChainHarmonics_WorkData WorkData{}; // 0x1E0

        // Functions.
    };


}
