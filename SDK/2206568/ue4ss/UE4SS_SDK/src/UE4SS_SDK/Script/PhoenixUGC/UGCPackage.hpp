#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    struct RC_UE4SS_SDK_API FUGCPackage
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FUGCPackage& operator=(const FUGCPackage& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Name{}; // 0x0
        FString ContentDir{}; // 0x10
        FString PackagePath{}; // 0x20
        FString BaseDir{}; // 0x30
        FString EngineVersion{}; // 0x40
        FString Author{}; // 0x50
        FString Description{}; // 0x60
        int64 modId{}; // 0x70
        int32 Version{}; // 0x78
        uint8 padding_1[0x4]{}; // 0x7C

        // Functions.
    };


}
