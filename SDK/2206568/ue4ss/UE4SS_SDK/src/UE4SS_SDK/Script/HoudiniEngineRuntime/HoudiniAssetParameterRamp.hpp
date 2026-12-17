#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/HoudiniEngineRuntime/HoudiniAssetParameterMultiparm.hpp>

namespace WSDK
{
    // Super Size: 0xB0
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UHoudiniAssetParameterRamp : public WSDK::UHoudiniAssetParameterMultiparm
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0xB0

        // Functions.
    };


}
