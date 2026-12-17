#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvQueryTest.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/OdcPathSpec.hpp>

namespace WSDK
{
    // Super Size: 0x1F8
    // Size: 0x250 (unaligned: 0x250, alignment: 0x8)
    class RC_UE4SS_SDK_API UOdcEnvQueryTest_SphereFit : public WSDK::UEnvQueryTest
    {
    public:
        // Properties.
        float Radius{}; // 0x1F8
        bool bCustomPathSpec{}; // 0x1FC
        uint8 padding_1[0x3]{}; // 0x1FD
        FOdcPathSpec CustomPathSpec{}; // 0x200

        // Functions.
    };


}
