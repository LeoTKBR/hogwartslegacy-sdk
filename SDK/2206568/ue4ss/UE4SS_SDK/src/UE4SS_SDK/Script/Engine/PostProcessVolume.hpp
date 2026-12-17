#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PostProcessSettings.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class IBlendableInterface;

    // Super Size: 0x280
    // Size: 0x890 (unaligned: 0x890, alignment: 0x10)
    class RC_UE4SS_SDK_API APostProcessVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x280
        FPostProcessSettings Settings{}; // 0x290
        float Priority{}; // 0x880
        float BlendRadius{}; // 0x884
        float BlendWeight{}; // 0x888
        uint8 bEnabled : 1{}; // 0x88C (0x1)
        uint8 bUnbound : 1{}; // 0x88C (0x2)
        uint8 padding_2[0x3]{}; // 0x88D

        // Functions.
        void AddOrUpdateBlendable(TScriptInterface<IBlendableInterface> InBlendableObject, float InWeight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PostProcessVolume:AddOrUpdateBlendable", 20)
            UE_COPY_PROPERTY_CUSTOM(InBlendableObject, TScriptInterface<IBlendableInterface>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InWeight, float, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
