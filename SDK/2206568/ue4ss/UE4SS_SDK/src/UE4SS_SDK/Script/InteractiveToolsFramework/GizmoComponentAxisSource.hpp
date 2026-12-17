#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UGizmoComponentAxisSource : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        USceneComponent* Component{}; // 0x30
        int32 AxisIndex{}; // 0x38
        bool bLocalAxes{}; // 0x3C
        uint8 padding_2[0x3]{}; // 0x3D

        // Functions.
    };


}
