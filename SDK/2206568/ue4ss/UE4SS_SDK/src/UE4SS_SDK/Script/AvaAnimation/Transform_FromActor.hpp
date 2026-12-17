#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/EComponentToUse.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/TransformProvider.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UActorProvider;
    class UTransformProvider;

    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UTransform_FromActor : public WSDK::UTransformProvider
    {
    public:
        // Properties.
        UActorProvider* Actor{}; // 0x28
        EComponentToUse ComponentToUse{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        FName SocketName{}; // 0x34
        uint8 padding_2[0x4]{}; // 0x3C
        UTransformProvider* FallbackTransform{}; // 0x40

        // Functions.
        void SetupFallback()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.Transform_FromActor:SetupFallback", 0)
            UE_CALL_FUNCTION()
        }
    };


}
