#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintAsyncActionBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UMercunaRaycastProxy;
    class UObject;

    // Super Size: 0x30
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UMercunaRaycastProxy : public WSDK::UBlueprintAsyncActionBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnHit{}; // 0x30
        FMulticastScriptDelegate OnNoHit{}; // 0x40
        uint8 padding_1[0x28]{}; // 0x50

        // Functions.
        static UMercunaRaycastProxy* MercunaRaycast(UObject* WorldContextObject, FVector Start, FVector End, float NavigationRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaRaycastProxy:MercunaRaycast", 48)
            UE_SET_STATIC_SELF("/Script/Mercuna.Default__MercunaRaycastProxy")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Start, 0x8)
            UE_COPY_VECTOR(End, 0x14)
            UE_COPY_PROPERTY_CUSTOM(NavigationRadius, float, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMercunaRaycastProxy*, 0x28)
        }
    };


}
