#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Chaos/EChaosBufferMode.hpp>
#include <UE4SS_SDK/Script/Chaos/EChaosSolverTickMode.hpp>
#include <UE4SS_SDK/Script/Chaos/EChaosThreadingMode.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x3 (unaligned: 0x3, alignment: 0x1)
    struct RC_UE4SS_SDK_API FChaosPhysicsSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3;
        }

        FChaosPhysicsSettings& operator=(const FChaosPhysicsSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EChaosThreadingMode DefaultThreadingModel{}; // 0x0
        EChaosSolverTickMode DedicatedThreadTickMode{}; // 0x1
        EChaosBufferMode DedicatedThreadBufferMode{}; // 0x2

        // Functions.
    };


}
