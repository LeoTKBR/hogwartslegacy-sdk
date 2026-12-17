#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/EphemerisComputer.hpp>
#include <UE4SS_SDK/Script/DayNight/TimeController.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESanctuaryIdentity.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UObject;
    class USanctuaryIdentitySettingsAsset;
    class USanctuaryLightingIdentityMasterComponent;

    // Super Size: 0xD0
    // Size: 0x4E0 (unaligned: 0x4E0, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) USanctuaryLightingIdentityMasterComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnLightingIdentityChanged{}; // 0xD0
        FMulticastScriptDelegate OnLightingIdentityBlendUpdate{}; // 0xE0
        TMap<ESanctuaryIdentity, USanctuaryIdentitySettingsAsset*> IdentitySettings{}; // 0xF0
        ESanctuaryIdentity CurrentIdentity{}; // 0x140
        ESanctuaryIdentity PreviousIdentity{}; // 0x141
        uint8 padding_1[0xE]{}; // 0x142
        FTimeController TimeController{}; // 0x150
        FEphemerisComputer EphemerisComputer{}; // 0x200
        uint8 padding_2[0x198]{}; // 0x348

        // Functions.
        void SetIdentity(ESanctuaryIdentity InNewIdentity, float InBlendDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryLightingIdentityMasterComponent:SetIdentity", 8)
            UE_COPY_PROPERTY_CUSTOM(InNewIdentity, ESanctuaryIdentity, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InBlendDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        ESanctuaryIdentity GetPreviousIdentity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryLightingIdentityMasterComponent:GetPreviousIdentity", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ESanctuaryIdentity, 0x0)
        }
        static USanctuaryLightingIdentityMasterComponent* GetLightingIdentityMaster(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryLightingIdentityMasterComponent:GetLightingIdentityMaster", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SanctuaryLightingIdentityMasterComponent")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USanctuaryLightingIdentityMasterComponent*, 0x8)
        }
        float GetIdentityBlendWeight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryLightingIdentityMasterComponent:GetIdentityBlendWeight", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        ESanctuaryIdentity GetCurrentIdentity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryLightingIdentityMasterComponent:GetCurrentIdentity", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ESanctuaryIdentity, 0x0)
        }
    };


}
