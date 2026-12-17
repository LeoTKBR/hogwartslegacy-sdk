#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvQueryGenerator.hpp>
#include <UE4SS_SDK/Script/Phoenix/EStationSelectionMethod.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvQueryGenerator_StationsManagedBy : public WSDK::UEnvQueryGenerator
    {
    public:
        // Properties.
        bool bUseAvailableStationsOnly{}; // 0x50
        uint8 padding_1[0x3]{}; // 0x51
        int32 GenerateMaxCount{}; // 0x54
        TEnumAsByte<EStationSelectionMethod> SelectionMethod{}; // 0x58
        uint8 padding_2[0x7]{}; // 0x59

        // Functions.
    };


}
