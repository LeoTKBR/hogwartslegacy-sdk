#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EnvQueryInstanceBlueprintWrapperEx.hpp>
#include <UE4SS_SDK/Script/Phoenix/StationQueryData.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x78
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvQueryInstance_Station : public WSDK::UEnvQueryInstanceBlueprintWrapperEx
    {
    public:
        // Properties.

        // Functions.
        TArray<FStationQueryData> GetResultsAsStationQueryData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnvQueryInstance_Station:GetResultsAsStationQueryData", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FStationQueryData>, 0x0)
        }
    };


}
