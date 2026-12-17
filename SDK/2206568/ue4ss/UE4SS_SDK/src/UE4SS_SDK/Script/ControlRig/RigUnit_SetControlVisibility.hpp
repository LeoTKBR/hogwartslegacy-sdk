#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKey.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnitMutable.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_SetControlVisibility : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FRigUnit_SetControlVisibility& operator=(const FRigUnit_SetControlVisibility& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRigElementKey Item{}; // 0x68
        uint8 padding_1[0x4]{}; // 0x74
        FString Pattern{}; // 0x78
        bool bVisible{}; // 0x88
        uint8 padding_2[0x7]{}; // 0x89
        TArray<FCachedRigElement> CachedControlIndices{}; // 0x90

        // Functions.
    };


}
