#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x10)
    struct RC_UE4SS_SDK_API FNode
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FNode& operator=(const FNode& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        FName ParentName{}; // 0x8
        FTransform Transform{}; // 0x10
        FString DisplayName{}; // 0x40
        bool bAdvanced{}; // 0x50
        uint8 padding_1[0xF]{}; // 0x51

        // Functions.
    };


}
