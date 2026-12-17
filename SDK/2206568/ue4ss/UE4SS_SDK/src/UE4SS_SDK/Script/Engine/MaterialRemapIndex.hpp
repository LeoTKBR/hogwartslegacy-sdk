#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialRemapIndex
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FMaterialRemapIndex& operator=(const FMaterialRemapIndex& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint32 ImportVersionKey{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        TArray<int32> MaterialRemap{}; // 0x8

        // Functions.
    };


}
