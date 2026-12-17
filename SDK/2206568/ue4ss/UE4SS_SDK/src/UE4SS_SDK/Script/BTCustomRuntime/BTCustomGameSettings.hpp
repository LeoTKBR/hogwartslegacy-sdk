#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UBTCustomGameSettings;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTCustomGameSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<FName> Actions{}; // 0x28

        // Functions.
        static UBTCustomGameSettings* GetInputSettings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTCustomGameSettings:GetInputSettings", 8)
            UE_SET_STATIC_SELF("/Script/BTCustomRuntime.Default__BTCustomGameSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UBTCustomGameSettings*, 0x0)
        }
        void GetActionNames(TArray<FName>& ActionNames)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTCustomRuntime.BTCustomGameSettings:GetActionNames", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ActionNames, TArray<FName>, 0x0)
        }
    };


}
