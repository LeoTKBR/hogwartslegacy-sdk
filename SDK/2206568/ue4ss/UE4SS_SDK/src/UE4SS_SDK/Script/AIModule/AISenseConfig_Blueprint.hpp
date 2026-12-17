#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AISenseConfig.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAISense_Blueprint;

    // Super Size: 0x48
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UAISenseConfig_Blueprint : public WSDK::UAISenseConfig
    {
    public:
        // Properties.
        TSubclassOf<UAISense_Blueprint> Implementation{}; // 0x48

        // Functions.
    };


}
