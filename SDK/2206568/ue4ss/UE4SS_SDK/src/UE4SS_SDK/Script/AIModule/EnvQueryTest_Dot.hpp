#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EEnvTestDot.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvDirection.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvQueryTest.hpp>

namespace WSDK
{
    // Super Size: 0x1F8
    // Size: 0x240 (unaligned: 0x240, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvQueryTest_Dot : public WSDK::UEnvQueryTest
    {
    public:
        // Properties.
        FEnvDirection LineA{}; // 0x1F8
        FEnvDirection LineB{}; // 0x218
        EEnvTestDot TestMode{}; // 0x238
        bool bAbsoluteValue{}; // 0x239
        uint8 padding_1[0x6]{}; // 0x23A

        // Functions.
    };


}
