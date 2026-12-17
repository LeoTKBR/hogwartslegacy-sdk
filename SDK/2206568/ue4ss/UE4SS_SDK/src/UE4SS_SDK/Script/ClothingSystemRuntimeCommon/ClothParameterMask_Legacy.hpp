#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ClothingSystemRuntimeCommon/EWeightMapTargetCommon.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FClothParameterMask_Legacy
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FClothParameterMask_Legacy& operator=(const FClothParameterMask_Legacy& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName MaskName{}; // 0x0
        EWeightMapTargetCommon CurrentTarget{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        float MaxValue{}; // 0xC
        float MinValue{}; // 0x10
        uint8 padding_2[0x4]{}; // 0x14
        TArray<float> Values{}; // 0x18
        bool bEnabled{}; // 0x28
        uint8 padding_3[0x7]{}; // 0x29

        // Functions.
    };


}
