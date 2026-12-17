#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/EDynamicLightAdaptationEVValueType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDynamicLightAdaptationEVValue
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FDynamicLightAdaptationEVValue& operator=(const FDynamicLightAdaptationEVValue& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EDynamicLightAdaptationEVValueType Type{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float EVValue{}; // 0x4
        float MinMaxTarget{}; // 0x8

        // Functions.
    };


}
