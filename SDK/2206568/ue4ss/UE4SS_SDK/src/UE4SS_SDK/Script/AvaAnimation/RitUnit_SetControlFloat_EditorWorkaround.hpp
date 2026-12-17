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
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRitUnit_SetControlFloat_EditorWorkaround : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FRitUnit_SetControlFloat_EditorWorkaround& operator=(const FRitUnit_SetControlFloat_EditorWorkaround& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Control{}; // 0x68
        float FloatValue{}; // 0x70
        float FloatValueInEditor{}; // 0x74
        FCachedRigElement CachedControlIndex{}; // 0x78
        uint8 padding_1[0x4]{}; // 0x8C

        // Functions.
    };


}
