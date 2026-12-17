#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/CachedAnimStateData.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCachedAnimStateArray
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FCachedAnimStateArray& operator=(const FCachedAnimStateArray& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FCachedAnimStateData> States{}; // 0x0
        uint8 padding_1[0x8]{}; // 0x10

        // Functions.
    };


}
