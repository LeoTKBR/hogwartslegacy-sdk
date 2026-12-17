#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/BaseProvider.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UNameProvider : public WSDK::UBaseProvider
    {
    public:
        // Properties.

        // Functions.
        FName GetNameBP(UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.NameProvider:GetNameBP", 16)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
    };


}
