#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class ULevelStreaming;
    class UWWorldCompositionSettings;

    // Super Size: 0x28
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldComposition : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x88]{}; // 0x28
        TArray<ULevelStreaming*> TilesStreaming{}; // 0xB0
        double TilesStreamingTimeThreshold{}; // 0xC0
        bool bLoadAllTilesDuringCinematic{}; // 0xC8
        bool bRebaseOriginIn3DSpace{}; // 0xC9
        uint8 padding_2[0x2]{}; // 0xCA
        float RebaseOriginDistance{}; // 0xCC
        UWWorldCompositionSettings* Settings{}; // 0xD0

        // Functions.
    };


}
