#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UWizardWordsFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static FString EncryptString(FString& Word)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.WizardWordsFunctionLibrary:EncryptString", 32)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__WizardWordsFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Word, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
    };


}
