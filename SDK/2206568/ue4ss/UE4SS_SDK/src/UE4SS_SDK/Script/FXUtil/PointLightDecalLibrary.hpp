#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/FXUtil/DecalPointLightInfo.hpp>

namespace WSDK
{
    class UPointLightComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UPointLightDecalLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static FDecalPointLightInfo MakeDecalPointLightInfo(UPointLightComponent* PointLightComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.PointLightDecalLibrary:MakeDecalPointLightInfo", 48)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__PointLightDecalLibrary")
            UE_COPY_PROPERTY_CUSTOM(PointLightComponent, UPointLightComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FDecalPointLightInfo, 0x8)
        }
    };


}
