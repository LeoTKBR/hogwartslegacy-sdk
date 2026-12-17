#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimatedLights/AnimatedLightExtraParameter.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;

    // Super Size: 0x1C
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimatedLightExtraSetupMaterialParameter : public WSDK::FAnimatedLightExtraParameter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FAnimatedLightExtraSetupMaterialParameter& operator=(const FAnimatedLightExtraSetupMaterialParameter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x4]{}; // 0x1C
        UMaterialInstanceDynamic* Material{}; // 0x20

        // Functions.
    };


}
