#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnitMutable.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_SetCurveValue : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FRigUnit_SetCurveValue& operator=(const FRigUnit_SetCurveValue& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Curve{}; // 0x68
        float Value{}; // 0x70
        FCachedRigElement CachedCurveIndex{}; // 0x74

        // Functions.
    };


}
