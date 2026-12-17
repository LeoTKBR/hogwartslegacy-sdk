#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreFileReleaseType.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreModLoaderType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFileIndex
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FFileIndex& operator=(const FFileIndex& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString GameVersion{}; // 0x0
        int64 fileId{}; // 0x10
        FString Filename{}; // 0x18
        ECFCoreFileReleaseType releaseType{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        int32 gameVersionTypeId{}; // 0x2C
        ECFCoreModLoaderType modLoader{}; // 0x30
        uint8 padding_2[0x7]{}; // 0x31

        // Functions.
    };


}
