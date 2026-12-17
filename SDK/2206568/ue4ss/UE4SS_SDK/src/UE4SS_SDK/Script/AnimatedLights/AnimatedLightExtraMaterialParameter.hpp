#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimatedLights/AnimatedLightExtraParameterRuntime.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;

    // Super Size: 0x54
    // Size: 0x60 (unaligned: 0x60, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAnimatedLightExtraMaterialParameter : public WSDK::FAnimatedLightExtraParameterRuntime
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FAnimatedLightExtraMaterialParameter& operator=(const FAnimatedLightExtraMaterialParameter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<UMaterialInstanceDynamic> Material{}; // 0x54
        int32 ParameterIndex{}; // 0x5C

        // Functions.
    };


}
