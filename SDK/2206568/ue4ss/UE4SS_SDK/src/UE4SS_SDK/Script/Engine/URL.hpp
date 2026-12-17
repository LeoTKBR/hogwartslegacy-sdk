#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FURL
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FURL& operator=(const FURL& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Protocol{}; // 0x0
        FString Host{}; // 0x10
        int32 Port{}; // 0x20
        int32 Valid{}; // 0x24
        FString Map{}; // 0x28
        FString RedirectURL{}; // 0x38
        TArray<FString> Op{}; // 0x48
        FString Portal{}; // 0x58

        // Functions.
    };


}
