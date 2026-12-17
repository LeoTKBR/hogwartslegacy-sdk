#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponentInstanceData.hpp>

namespace WSDK
{
    // Super Size: 0xB8
    // Size: 0x170 (unaligned: 0x170, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FPrecomputedSkyLightInstanceData : public WSDK::FSceneComponentInstanceData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x170;
        }

        FPrecomputedSkyLightInstanceData& operator=(const FPrecomputedSkyLightInstanceData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGuid LightGuid{}; // 0xB8
        float AverageBrightness{}; // 0xC8
        uint8 padding_1[0xA4]{}; // 0xCC

        // Functions.
    };


}
