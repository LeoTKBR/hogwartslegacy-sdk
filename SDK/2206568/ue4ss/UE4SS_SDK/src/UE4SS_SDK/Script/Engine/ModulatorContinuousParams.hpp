#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ModulationParamMode.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FModulatorContinuousParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FModulatorContinuousParams& operator=(const FModulatorContinuousParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ParameterName{}; // 0x0
        float Default{}; // 0x8
        float MinInput{}; // 0xC
        float MaxInput{}; // 0x10
        float MinOutput{}; // 0x14
        float MaxOutput{}; // 0x18
        TEnumAsByte<ModulationParamMode> ParamMode{}; // 0x1C
        uint8 padding_1[0x3]{}; // 0x1D

        // Functions.
    };


}
