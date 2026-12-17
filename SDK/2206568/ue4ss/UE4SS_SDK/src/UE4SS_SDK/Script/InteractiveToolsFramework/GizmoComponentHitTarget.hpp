#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UPrimitiveComponent;

    // Super Size: 0x28
    // Size: 0x80 (unaligned: 0x80, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UGizmoComponentHitTarget : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        UPrimitiveComponent* Component{}; // 0x30
        uint8 padding_2[0x48]{}; // 0x38

        // Functions.
    };


}
