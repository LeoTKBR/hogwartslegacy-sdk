#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnitMutable.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_SetMultiControlVector2D_Entry.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_SetMultiControlVector2D : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FRigUnit_SetMultiControlVector2D& operator=(const FRigUnit_SetMultiControlVector2D& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FRigUnit_SetMultiControlVector2D_Entry> Entries{}; // 0x68
        float weight{}; // 0x78
        uint8 padding_1[0x4]{}; // 0x7C
        TArray<FCachedRigElement> CachedControlIndices{}; // 0x80

        // Functions.
    };


}
