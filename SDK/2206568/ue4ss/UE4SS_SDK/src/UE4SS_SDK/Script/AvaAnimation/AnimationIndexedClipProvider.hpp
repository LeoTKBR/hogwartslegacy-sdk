#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationClipProvider.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimationIndexedClipProvider : public WSDK::UAnimationClipProvider
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28

        // Functions.
        void SetIndex(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationIndexedClipProvider:SetIndex", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        int32 GetIndex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationIndexedClipProvider:GetIndex", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
    };


}
