#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FInstallModAdditionalParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FInstallModAdditionalParams& operator=(const FInstallModAdditionalParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<FString, FString> tracking{}; // 0x0
        int32 throttleDownloadKbps{}; // 0x50
        bool dynamicContent{}; // 0x54
        uint8 padding_1[0x3]{}; // 0x55

        // Functions.
    };


}
