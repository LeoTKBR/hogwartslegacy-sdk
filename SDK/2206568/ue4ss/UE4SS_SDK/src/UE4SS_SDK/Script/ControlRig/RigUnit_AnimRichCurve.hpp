#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_AnimBase.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_AnimRichCurve : public WSDK::FRigUnit_AnimBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FRigUnit_AnimRichCurve& operator=(const FRigUnit_AnimRichCurve& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRuntimeFloatCurve Curve{}; // 0x8

        // Functions.
    };


}
