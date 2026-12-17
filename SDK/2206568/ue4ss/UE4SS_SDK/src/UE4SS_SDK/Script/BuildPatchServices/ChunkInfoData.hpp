#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BuildPatchServices/SHAHashData.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FChunkInfoData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FChunkInfoData& operator=(const FChunkInfoData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGuid Guid{}; // 0x0
        uint64 Hash{}; // 0x10
        FSHAHashData ShaHash{}; // 0x18
        uint8 padding_1[0x4]{}; // 0x2C
        int64 FileSize{}; // 0x30
        uint8 GroupNumber{}; // 0x38
        uint8 padding_2[0x7]{}; // 0x39

        // Functions.
    };


}
