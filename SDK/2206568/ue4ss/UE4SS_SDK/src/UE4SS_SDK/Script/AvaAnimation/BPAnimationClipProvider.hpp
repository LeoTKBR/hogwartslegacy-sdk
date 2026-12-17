#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationClipProvider.hpp>

namespace WSDK
{
    class UAnimSequenceBase;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UBPAnimationClipProvider : public WSDK::UAnimationClipProvider
    {
    public:
        // Properties.

        // Functions.
        bool GetAnimationClipBP(UObject* Caller, UAnimSequenceBase*& OutAnimClip)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.BPAnimationClipProvider:GetAnimationClipBP", 17)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAnimClip, UAnimSequenceBase*, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
    };


}
