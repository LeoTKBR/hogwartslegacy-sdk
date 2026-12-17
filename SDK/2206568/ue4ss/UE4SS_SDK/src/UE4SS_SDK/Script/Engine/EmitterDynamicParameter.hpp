#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EEmitterDynamicParameterValue.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionFloat.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEmitterDynamicParameter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FEmitterDynamicParameter& operator=(const FEmitterDynamicParameter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ParamName{}; // 0x0
        uint8 bUseEmitterTime : 1{}; // 0x8 (0x1)
        uint8 bSpawnTimeOnly : 1{}; // 0x8 (0x2)
        uint8 padding_1 : 1{}; // 0x8 (0x4)
        uint8 padding_2 : 1{}; // 0x8 (0x8)
        uint8 padding_3 : 1{}; // 0x8 (0x10)
        uint8 padding_4 : 1{}; // 0x8 (0x20)
        uint8 padding_5 : 1{}; // 0x8 (0x40)
        uint8 padding_6 : 1{}; // 0x8 (0x80)
        uint8 padding_7[0x3]{}; // 0x9
        TEnumAsByte<EEmitterDynamicParameterValue> ValueMethod{}; // 0xC
        uint8 padding_8[0x3]{}; // 0xD
        uint8 bScaleVelocityByParamValue : 1{}; // 0x10 (0x1)
        uint8 padding_9 : 1{}; // 0x10 (0x2)
        uint8 padding_10 : 1{}; // 0x10 (0x4)
        uint8 padding_11 : 1{}; // 0x10 (0x8)
        uint8 padding_12 : 1{}; // 0x10 (0x10)
        uint8 padding_13 : 1{}; // 0x10 (0x20)
        uint8 padding_14 : 1{}; // 0x10 (0x40)
        uint8 padding_15 : 1{}; // 0x10 (0x80)
        uint8 padding_16[0x7]{}; // 0x11
        FRawDistributionFloat ParamValue{}; // 0x18

        // Functions.
    };


}
