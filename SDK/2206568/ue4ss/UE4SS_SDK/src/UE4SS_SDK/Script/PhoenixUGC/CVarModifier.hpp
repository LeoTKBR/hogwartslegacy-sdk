#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UCVarModifier : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FString ConsoleVariableName{}; // 0x28
        FString ConsoleVariableValue{}; // 0x38

        // Functions.
        TArray<FString> GetAllowedCVarNames()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhoenixUGC.CVarModifier:GetAllowedCVarNames", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x0)
        }
    };


}
