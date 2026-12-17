#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRigUnit_AddOffsetToControl_BoneOffset
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FRigUnit_AddOffsetToControl_BoneOffset& operator=(const FRigUnit_AddOffsetToControl_BoneOffset& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Bone{}; // 0x0
        FName Control{}; // 0x8
        uint8 padding_1[0x8]{}; // 0x10

        // Functions.
    };


}
