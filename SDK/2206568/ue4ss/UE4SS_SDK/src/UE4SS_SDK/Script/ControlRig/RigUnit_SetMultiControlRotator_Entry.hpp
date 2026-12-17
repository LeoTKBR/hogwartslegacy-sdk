#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/EBoneGetterSetterMode.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRigUnit_SetMultiControlRotator_Entry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FRigUnit_SetMultiControlRotator_Entry& operator=(const FRigUnit_SetMultiControlRotator_Entry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Control{}; // 0x0
        FRotator Rotator{}; // 0x8
        EBoneGetterSetterMode Space{}; // 0x14
        uint8 padding_1[0x3]{}; // 0x15

        // Functions.
    };


}
