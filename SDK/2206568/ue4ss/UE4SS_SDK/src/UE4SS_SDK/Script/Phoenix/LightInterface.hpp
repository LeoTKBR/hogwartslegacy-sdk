#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ILightInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void OnExitedNearby()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightInterface:OnExitedNearby", 0)
            UE_CALL_FUNCTION()
        }
        void OnExitedLightProximity(AActor* LumosBP)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightInterface:OnExitedLightProximity", 8)
            UE_COPY_PROPERTY_CUSTOM(LumosBP, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnExitedLight(AActor* LumosBP, bool bPlayerOwned)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightInterface:OnExitedLight", 9)
            UE_COPY_PROPERTY_CUSTOM(LumosBP, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bPlayerOwned, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnEnteredNearby(AActor* LumosBP)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightInterface:OnEnteredNearby", 8)
            UE_COPY_PROPERTY_CUSTOM(LumosBP, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnEnteredLightProximity(AActor* LumosBP)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightInterface:OnEnteredLightProximity", 8)
            UE_COPY_PROPERTY_CUSTOM(LumosBP, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnEnteredLight(AActor* LumosBP, bool bPlayerOwned)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightInterface:OnEnteredLight", 9)
            UE_COPY_PROPERTY_CUSTOM(LumosBP, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bPlayerOwned, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        bool DisableLightRaytrace()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightInterface:DisableLightRaytrace", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool DisableLightInteraction()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightInterface:DisableLightInteraction", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
