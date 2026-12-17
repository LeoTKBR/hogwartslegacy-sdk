#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintAsyncActionBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UFadeOutAsyncAction;

    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UFadeOutAsyncAction : public WSDK::UBlueprintAsyncActionBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate Complete{}; // 0x30
        uint8 padding_1[0x8]{}; // 0x40

        // Functions.
        void OnFadeComplete()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FadeOutAsyncAction:OnFadeComplete", 0)
            UE_CALL_FUNCTION()
        }
        static UFadeOutAsyncAction* FadeOut(float Duration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FadeOutAsyncAction:FadeOut", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FadeOutAsyncAction")
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UFadeOutAsyncAction*, 0x8)
        }
    };


}
