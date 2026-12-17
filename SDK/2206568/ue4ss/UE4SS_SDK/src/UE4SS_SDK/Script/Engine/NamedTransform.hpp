#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x10)
    struct RC_UE4SS_SDK_API FNamedTransform
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FNamedTransform& operator=(const FNamedTransform& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FTransform Value{}; // 0x0
        FName Name{}; // 0x30
        uint8 padding_1[0x8]{}; // 0x38

        // Functions.
    };


}
