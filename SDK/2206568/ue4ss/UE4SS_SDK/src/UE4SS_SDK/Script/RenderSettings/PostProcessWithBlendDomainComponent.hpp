#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PostProcessSettings.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomain.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class IBlendableInterface;

    // Super Size: 0x220
    // Size: 0x860 (unaligned: 0x860, alignment: 0x10)
    class RC_UE4SS_SDK_API UPostProcessWithBlendDomainComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x218
        FBlendDomain BlendDomain{}; // 0x220
        uint8 padding_2[0x8]{}; // 0x258
        FPostProcessSettings Settings{}; // 0x260
        float Priority{}; // 0x850
        float BlendRadius{}; // 0x854
        float BlendWeight{}; // 0x858
        uint8 bEnabled : 1{}; // 0x85C (0x1)
        uint8 bUnbound : 1{}; // 0x85C (0x2)
        uint8 padding_3[0x3]{}; // 0x85D

        // Functions.
        void AddOrUpdateBlendable(TScriptInterface<IBlendableInterface> InBlendableObject, float InWeight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.PostProcessWithBlendDomainComponent:AddOrUpdateBlendable", 20)
            UE_COPY_PROPERTY_CUSTOM(InBlendableObject, TScriptInterface<IBlendableInterface>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InWeight, float, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
