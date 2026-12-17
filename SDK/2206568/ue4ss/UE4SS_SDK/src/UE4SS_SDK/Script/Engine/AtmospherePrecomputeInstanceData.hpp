#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponentInstanceData.hpp>

namespace WSDK
{
    // Super Size: 0xB8
    // Size: 0x188 (unaligned: 0x188, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAtmospherePrecomputeInstanceData : public WSDK::FSceneComponentInstanceData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x188;
        }

        FAtmospherePrecomputeInstanceData& operator=(const FAtmospherePrecomputeInstanceData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0xD0]{}; // 0xB8

        // Functions.
    };


}
