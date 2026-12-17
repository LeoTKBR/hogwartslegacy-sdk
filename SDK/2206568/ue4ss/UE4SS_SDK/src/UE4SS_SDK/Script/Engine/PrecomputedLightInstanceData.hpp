#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponentInstanceData.hpp>

namespace WSDK
{
    // Super Size: 0xB8
    // Size: 0x110 (unaligned: 0x110, alignment: 0x10)
    struct RC_UE4SS_SDK_API FPrecomputedLightInstanceData : public WSDK::FSceneComponentInstanceData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x110;
        }

        FPrecomputedLightInstanceData& operator=(const FPrecomputedLightInstanceData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0xB8
        FTransform Transform{}; // 0xC0
        FGuid LightGuid{}; // 0xF0
        int32 PreviewShadowMapChannel{}; // 0x100
        uint8 padding_2[0xC]{}; // 0x104

        // Functions.
    };


}
