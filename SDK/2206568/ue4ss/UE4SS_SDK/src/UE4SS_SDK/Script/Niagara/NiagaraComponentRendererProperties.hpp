#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraComponentPropertyBinding.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraRendererProperties.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraVariableAttributeBinding.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x78
    // Size: 0x1B0 (unaligned: 0x1B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraComponentRendererProperties : public WSDK::UNiagaraRendererProperties
    {
    public:
        // Properties.
        TSubclassOf<USceneComponent> ComponentType{}; // 0x78
        uint32 ComponentCountLimit{}; // 0x80
        uint8 padding_1[0x4]{}; // 0x84
        FNiagaraVariableAttributeBinding EnabledBinding{}; // 0x88
        FNiagaraVariableAttributeBinding RendererVisibilityTagBinding{}; // 0xE0
        bool bAssignComponentsOnParticleID{}; // 0x138
        bool bOnlyCreateComponentsOnParticleSpawn{}; // 0x139
        uint8 padding_2[0x2]{}; // 0x13A
        int32 RendererVisibility{}; // 0x13C
        USceneComponent* TemplateComponent{}; // 0x140
        TArray<FNiagaraComponentPropertyBinding> PropertyBindings{}; // 0x148
        uint8 padding_3[0x58]{}; // 0x158

        // Functions.
    };


}
