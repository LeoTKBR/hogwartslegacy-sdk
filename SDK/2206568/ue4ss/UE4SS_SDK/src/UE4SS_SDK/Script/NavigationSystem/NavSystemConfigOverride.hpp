#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/NavigationSystem/ENavSystemOverridePolicy.hpp>

namespace WSDK
{
    class UNavigationSystemConfig;

    // Super Size: 0x248
    // Size: 0x258 (unaligned: 0x258, alignment: 0x8)
    class RC_UE4SS_SDK_API ANavSystemConfigOverride : public WSDK::AActor
    {
    public:
        // Properties.
        UNavigationSystemConfig* NavigationSystemConfig{}; // 0x248
        ENavSystemOverridePolicy OverridePolicy{}; // 0x250
        uint8 bLoadOnClient : 1{}; // 0x251 (0x1)
        uint8 padding_1[0x6]{}; // 0x252

        // Functions.
    };


}
