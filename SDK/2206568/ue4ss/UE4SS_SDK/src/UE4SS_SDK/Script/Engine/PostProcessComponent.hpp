#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PostProcessSettings.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class IBlendableInterface;

    // Super Size: 0x220
    // Size: 0x820 (unaligned: 0x820, alignment: 0x10)
    class RC_UE4SS_SDK_API UPostProcessComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x218
        FPostProcessSettings Settings{}; // 0x220
        float Priority{}; // 0x810
        float BlendRadius{}; // 0x814
        float BlendWeight{}; // 0x818
        uint8 bEnabled : 1{}; // 0x81C (0x1)
        uint8 bUnbound : 1{}; // 0x81C (0x2)
        uint8 padding_2[0x3]{}; // 0x81D

        // Functions.
        void AddOrUpdateBlendable(TScriptInterface<IBlendableInterface> InBlendableObject, float InWeight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PostProcessComponent:AddOrUpdateBlendable", 20)
            UE_COPY_PROPERTY_CUSTOM(InBlendableObject, TScriptInterface<IBlendableInterface>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InWeight, float, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
