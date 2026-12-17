#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ControlRigExecuteContext.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnitMutable.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_ForLoopCount : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD8;
        }

        FRigUnit_ForLoopCount& operator=(const FRigUnit_ForLoopCount& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Count{}; // 0x68
        int32 Index{}; // 0x6C
        float Ratio{}; // 0x70
        bool Continue{}; // 0x74
        uint8 padding_1[0x3]{}; // 0x75
        FControlRigExecuteContext Completed{}; // 0x78

        // Functions.
    };


}
