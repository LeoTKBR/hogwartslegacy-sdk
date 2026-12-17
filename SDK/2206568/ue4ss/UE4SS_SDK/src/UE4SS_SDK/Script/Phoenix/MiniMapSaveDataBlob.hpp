#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/MiniMapSanctuarySaveData.hpp>
#include <UE4SS_SDK/Script/Phoenix/MiniMapTentsData.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMiniMapSaveDataBlob
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FMiniMapSaveDataBlob& operator=(const FMiniMapSaveDataBlob& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        FMiniMapSanctuarySaveData Sanctuary{}; // 0x8
        uint8 padding_2[0x4]{}; // 0x20
        FMiniMapTentsData Tents{}; // 0x24
        uint8 padding_3[0x3]{}; // 0x28
        bool IsInTent{}; // 0x2B
        uint8 padding_4[0x4]{}; // 0x2C
        FString LastTentName{}; // 0x30
        FVector LastOverlandLocation{}; // 0x40
        uint8 padding_5[0x4]{}; // 0x4C

        // Functions.
    };


}
