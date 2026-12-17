#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x220
    // Size: 0x230 (unaligned: 0x230, alignment: 0x10)
    class RC_UE4SS_SDK_API UCogTargetSceneComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x218

        // Functions.
        void OnCharacterLoadComplete(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Cognition.CogTargetSceneComponent:OnCharacterLoadComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        static void CogTargetSceneComponent_DebugDraw(bool bInFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Cognition.CogTargetSceneComponent:CogTargetSceneComponent_DebugDraw", 1)
            UE_SET_STATIC_SELF("/Script/Cognition.Default__CogTargetSceneComponent")
            UE_COPY_PROPERTY_CUSTOM(bInFlag, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
