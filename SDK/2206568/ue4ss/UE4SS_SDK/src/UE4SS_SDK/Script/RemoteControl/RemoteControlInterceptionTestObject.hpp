#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/RemoteControl/RemoteControlInterceptionFunctionParamStruct.hpp>
#include <UE4SS_SDK/Script/RemoteControl/RemoteControlInterceptionTestStruct.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API URemoteControlInterceptionTestObject : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FRemoteControlInterceptionTestStruct CustomStruct{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x2C
        FRemoteControlInterceptionFunctionParamStruct FunctionParamStruct{}; // 0x30

        // Functions.
        FRemoteControlInterceptionFunctionParamStruct TestFunction(FRemoteControlInterceptionFunctionParamStruct& InStruct, int32 InTestFactor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RemoteControl.RemoteControlInterceptionTestObject:TestFunction", 88)
            UE_COPY_PROPERTY_CUSTOM(InTestFactor, int32, 0x28)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InStruct, FRemoteControlInterceptionFunctionParamStruct, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FRemoteControlInterceptionFunctionParamStruct, 0x30)
        }
    };


}
