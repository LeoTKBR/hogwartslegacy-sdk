#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFileDeltaDiffExtraDataFileInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FFileDeltaDiffExtraDataFileInfo& operator=(const FFileDeltaDiffExtraDataFileInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Path{}; // 0x0
        FString patchFilename{}; // 0x10
        FString originalFilename{}; // 0x20

        // Functions.
    };


}
