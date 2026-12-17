#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ControlRigGizmoDefinition.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/Material.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UMaterial;

    // Super Size: 0x28
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x10)
    class RC_UE4SS_SDK_API UControlRigGizmoLibrary : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        FControlRigGizmoDefinition DefaultGizmo{}; // 0x30
        TSoftObjectPtr<UMaterial> DefaultMaterial{}; // 0x90
        FName MaterialColorParameter{}; // 0xB8
        TArray<FControlRigGizmoDefinition> Gizmos{}; // 0xC0
        uint8 padding_2[0x10]{}; // 0xD0

        // Functions.
    };


}
