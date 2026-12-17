#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnitMutable.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_SetMultiControlBool_Entry.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_SetMultiControlBool : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FRigUnit_SetMultiControlBool& operator=(const FRigUnit_SetMultiControlBool& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FRigUnit_SetMultiControlBool_Entry> Entries{}; // 0x68
        TArray<FCachedRigElement> CachedControlIndices{}; // 0x78

        // Functions.
    };


}
