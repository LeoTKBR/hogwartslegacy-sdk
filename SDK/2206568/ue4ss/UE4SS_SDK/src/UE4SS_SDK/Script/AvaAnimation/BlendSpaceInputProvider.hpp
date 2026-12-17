#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/BaseProvider.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UBlendSpaceInputProvider : public WSDK::UBaseProvider
    {
    public:
        // Properties.

        // Functions.
        bool GetBlendSpaceInput(UObject* Caller, FVector& BlendSpaceInput)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.BlendSpaceInputProvider:GetBlendSpaceInput", 21)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BlendSpaceInput, FVector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
    };


}
