#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/FileDeltaDiffExtraDataFileInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFileDeltaDiffExtraData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FFileDeltaDiffExtraData& operator=(const FFileDeltaDiffExtraData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Version{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        TArray<FFileDeltaDiffExtraDataFileInfo> files{}; // 0x8

        // Functions.
    };


}
