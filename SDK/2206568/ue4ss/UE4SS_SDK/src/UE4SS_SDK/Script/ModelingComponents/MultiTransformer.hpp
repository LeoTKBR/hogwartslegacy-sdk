#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UInteractiveGizmoManager;
    class UTransformGizmo;
    class UTransformProxy;

    // Super Size: 0x28
    // Size: 0x140 (unaligned: 0x140, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UMultiTransformer : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x48]{}; // 0x28
        UInteractiveGizmoManager* GizmoManager{}; // 0x70
        uint8 padding_2[0x68]{}; // 0x78
        UTransformGizmo* TransformGizmo{}; // 0xE0
        UTransformProxy* TransformProxy{}; // 0xE8
        uint8 padding_3[0x50]{}; // 0xF0

        // Functions.
    };


}
