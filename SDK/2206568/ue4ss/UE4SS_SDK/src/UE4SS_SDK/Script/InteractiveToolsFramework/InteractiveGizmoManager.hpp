#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/ActiveGizmo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UInteractiveGizmoBuilder;

    // Super Size: 0x28
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UInteractiveGizmoManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        TArray<FActiveGizmo> ActiveGizmos{}; // 0x30
        uint8 padding_2[0x18]{}; // 0x40
        TMap<FString, UInteractiveGizmoBuilder*> GizmoBuilders{}; // 0x58
        uint8 padding_3[0x10]{}; // 0xA8

        // Functions.
    };


}
