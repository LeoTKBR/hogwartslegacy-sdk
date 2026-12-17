#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <UE4SS_SDK/Script/Engine/World.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UWorld;

    // Super Size: 0x8
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLevelRow : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FLevelRow& operator=(const FLevelRow& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftObjectPtr<UWorld> Level{}; // 0x8
        bool bLoadSky{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        FVector Location{}; // 0x34
        FRotator Rotation{}; // 0x40
        uint8 padding_2[0x4]{}; // 0x4C

        // Functions.
    };


}
