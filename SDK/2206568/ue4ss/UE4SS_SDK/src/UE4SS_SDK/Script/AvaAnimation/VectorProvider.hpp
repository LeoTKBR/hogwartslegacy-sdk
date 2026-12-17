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
    class RC_UE4SS_SDK_API UVectorProvider : public WSDK::UBaseProvider
    {
    public:
        // Properties.

        // Functions.
        FVector GetVectorBP(UObject* Context, float TimeOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.VectorProvider:GetVectorBP", 24)
            UE_COPY_PROPERTY_CUSTOM(Context, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TimeOffset, float, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
    };


}
