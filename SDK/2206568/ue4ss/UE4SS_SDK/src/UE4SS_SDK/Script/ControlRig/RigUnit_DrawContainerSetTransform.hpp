#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnitMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_DrawContainerSetTransform : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FRigUnit_DrawContainerSetTransform& operator=(const FRigUnit_DrawContainerSetTransform& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName InstructionName{}; // 0x68
        FTransform Transform{}; // 0x70

        // Functions.
    };


}
