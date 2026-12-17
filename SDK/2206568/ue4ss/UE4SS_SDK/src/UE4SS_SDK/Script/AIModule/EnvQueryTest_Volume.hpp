#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvQueryTest.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AVolume;
    class UEnvQueryContext;

    // Super Size: 0x1F8
    // Size: 0x210 (unaligned: 0x210, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvQueryTest_Volume : public WSDK::UEnvQueryTest
    {
    public:
        // Properties.
        TSubclassOf<UEnvQueryContext> VolumeContext{}; // 0x1F8
        TSubclassOf<AVolume> VolumeClass{}; // 0x200
        uint8 bDoComplexVolumeTest : 1{}; // 0x208 (0x1)
        uint8 padding_1[0x7]{}; // 0x209

        // Functions.
    };


}
