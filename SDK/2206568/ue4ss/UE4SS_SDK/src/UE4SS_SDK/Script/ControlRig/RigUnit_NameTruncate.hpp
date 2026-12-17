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
    struct RC_UE4SS_SDK_API FRigUnit_NameTruncate : public WSDK::FRigUnit_NameBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FRigUnit_NameTruncate& operator=(const FRigUnit_NameTruncate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x8
        int32 Count{}; // 0x10
        bool FromEnd{}; // 0x14
        uint8 padding_1[0x3]{}; // 0x15
        FName Remainder{}; // 0x18
        FName Chopped{}; // 0x20

        // Functions.
    };


}
