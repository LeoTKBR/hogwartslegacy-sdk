#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FJwtPayload
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FJwtPayload& operator=(const FJwtPayload& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int64 sub{}; // 0x0
        int64 iat{}; // 0x8
        int64 Exp{}; // 0x10
        TArray<FString> Scope{}; // 0x18
        FString iss{}; // 0x28

        // Functions.
    };


}
