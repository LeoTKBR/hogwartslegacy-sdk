#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_NameBase.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_NameReplace : public WSDK::FRigUnit_NameBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FRigUnit_NameReplace& operator=(const FRigUnit_NameReplace& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x8
        FName Old{}; // 0x10
        FName NEW{}; // 0x18
        FName Result{}; // 0x20

        // Functions.
    };


}
