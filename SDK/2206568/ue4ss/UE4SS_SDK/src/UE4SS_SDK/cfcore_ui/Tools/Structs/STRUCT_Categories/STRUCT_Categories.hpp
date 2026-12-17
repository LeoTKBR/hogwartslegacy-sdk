#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSTRUCT_Categories
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FSTRUCT_Categories& operator=(const FSTRUCT_Categories& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Category_2_50A926C24852A3BE34364590C48544B3{}; // 0x0
        TArray<FString> Sub-category_5_46D135D147D90126DA53EFAA94CFD6C5{}; // 0x10

        // Functions.
    };


}
