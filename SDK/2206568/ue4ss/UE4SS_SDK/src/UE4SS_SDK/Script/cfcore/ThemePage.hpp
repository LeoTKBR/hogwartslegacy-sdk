#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FThemePage
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FThemePage& operator=(const FThemePage& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int64 ID{}; // 0x0
        FString bannerUrl{}; // 0x8
        FString mainTitle{}; // 0x18
        FString subTitle{}; // 0x28
        TArray<int64> modIds{}; // 0x38

        // Functions.
    };


}
