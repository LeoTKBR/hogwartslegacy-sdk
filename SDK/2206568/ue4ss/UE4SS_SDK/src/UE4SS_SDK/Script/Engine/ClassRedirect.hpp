#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x3C (unaligned: 0x3C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FClassRedirect
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3C;
        }

        FClassRedirect& operator=(const FClassRedirect& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ObjectName{}; // 0x0
        FName OldClassName{}; // 0x8
        FName NewClassName{}; // 0x10
        FName OldSubobjName{}; // 0x18
        FName NewSubobjName{}; // 0x20
        FName NewClassClass{}; // 0x28
        FName NewClassPackage{}; // 0x30
        bool InstanceOnly{}; // 0x38
        uint8 padding_1[0x3]{}; // 0x39

        // Functions.
    };


}
