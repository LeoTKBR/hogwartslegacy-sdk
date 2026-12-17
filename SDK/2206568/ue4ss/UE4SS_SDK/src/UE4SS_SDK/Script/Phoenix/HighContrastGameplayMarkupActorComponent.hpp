#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AccessibilitySettings/HighContrastGameplayMarkupComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/EHighContrastGameplayMarkup.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilValueRenderCustomDepthFilter.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UStencilManagerDynamicLock;

    // Super Size: 0xD0
    // Size: 0x140 (unaligned: 0x140, alignment: 0x8)
    class RC_UE4SS_SDK_API UHighContrastGameplayMarkupActorComponent : public WSDK::UHighContrastGameplayMarkupComponent
    {
    public:
        // Properties.
        EHighContrastGameplayMarkup Type{}; // 0xD0
        uint8 padding_1[0x7]{}; // 0xD1
        FStencilValueRenderCustomDepthFilter Filter{}; // 0xD8
        TMap<TWeakObjectPtr<AActor>, UStencilManagerDynamicLock*> StateMap{}; // 0xF0

        // Functions.
    };


}
