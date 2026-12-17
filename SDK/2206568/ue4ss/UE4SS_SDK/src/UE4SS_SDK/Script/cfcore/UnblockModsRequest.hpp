#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FUnblockModsRequest
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FUnblockModsRequest& operator=(const FUnblockModsRequest& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<int64> blockedAuthors{}; // 0x0
        TArray<int64> blockedMods{}; // 0x10
        TArray<int64> blockedServerMods{}; // 0x20
        TArray<FString> blockedServers{}; // 0x30

        // Functions.
    };


}
