#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/BaseProvider.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UBoolProvider : public WSDK::UBaseProvider
    {
    public:
        // Properties.

        // Functions.
        bool GetBoolBP(UObject* Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.BoolProvider:GetBoolBP", 9)
            UE_COPY_PROPERTY_CUSTOM(Context, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
    };


}
