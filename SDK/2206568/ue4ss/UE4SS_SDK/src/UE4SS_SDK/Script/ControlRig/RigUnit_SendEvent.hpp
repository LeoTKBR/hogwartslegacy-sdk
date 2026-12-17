#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ERigEvent.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKey.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnitMutable.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_SendEvent : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FRigUnit_SendEvent& operator=(const FRigUnit_SendEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ERigEvent Event{}; // 0x68
        uint8 padding_1[0x3]{}; // 0x69
        FRigElementKey Item{}; // 0x6C
        float OffsetInSeconds{}; // 0x78
        bool bEnable{}; // 0x7C
        bool bOnlyDuringInteraction{}; // 0x7D
        uint8 padding_2[0x2]{}; // 0x7E

        // Functions.
    };


}
