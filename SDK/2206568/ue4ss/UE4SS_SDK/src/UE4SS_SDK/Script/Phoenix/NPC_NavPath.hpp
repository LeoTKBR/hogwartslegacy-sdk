#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNPC_NavPath
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FNPC_NavPath& operator=(const FNPC_NavPath& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bPathGenerated{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        TArray<FVector> Points{}; // 0x8
        bool bPathIsPartial{}; // 0x18
        uint8 padding_2[0x7]{}; // 0x19

        // Functions.
    };


}
