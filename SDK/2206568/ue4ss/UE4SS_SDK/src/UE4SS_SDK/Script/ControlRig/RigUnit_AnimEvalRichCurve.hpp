#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_AnimBase.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_AnimEvalRichCurve : public WSDK::FRigUnit_AnimBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FRigUnit_AnimEvalRichCurve& operator=(const FRigUnit_AnimEvalRichCurve& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Value{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC
        FRuntimeFloatCurve Curve{}; // 0x10
        float SourceMinimum{}; // 0x98
        float SourceMaximum{}; // 0x9C
        float TargetMinimum{}; // 0xA0
        float TargetMaximum{}; // 0xA4
        float Result{}; // 0xA8
        uint8 padding_2[0x4]{}; // 0xAC

        // Functions.
    };


}
