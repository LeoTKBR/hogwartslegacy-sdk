#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x28, alignment: 0x10)
    #pragma pack(push, 0x1)
    struct RC_UE4SS_SDK_API alignas(0x10) FGlobalLightingDirectionalLightDirection
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FGlobalLightingDirectionalLightDirection& operator=(const FGlobalLightingDirectionalLightDirection& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FQuat Rotation{}; // 0x0
        FRotator Rotator{}; // 0x10
        FVector Direction{}; // 0x1C

        // Functions.
    };
    #pragma pack(pop)


}
