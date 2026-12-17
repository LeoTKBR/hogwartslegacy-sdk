#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESanctuaryIdentity.hpp>
#include <UE4SS_SDK/Script/Phoenix/SanctuaryPortalIdentityMaterialOverrideSettings.hpp>
#include <UE4SS_SDK/Script/Phoenix/SanctuaryPortalMaterialSettings.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;
    class UObject;

    // Super Size: 0x220
    // Size: 0x320 (unaligned: 0x320, alignment: 0x10)
    class RC_UE4SS_SDK_API USanctuaryPortalMaterialComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        FName EntranceZone{}; // 0x218
        FSanctuaryPortalMaterialSettings MaterialSettings{}; // 0x220
        uint8 padding_1[0x4]{}; // 0x23C
        TMap<ESanctuaryIdentity, FSanctuaryPortalIdentityMaterialOverrideSettings> IdentityOverrides{}; // 0x240
        bool bSeparateSettingsForPreRenderedCubemap{}; // 0x290
        uint8 padding_2[0x3]{}; // 0x291
        FSanctuaryPortalMaterialSettings PreRenderedCubemapMaterialSettings{}; // 0x294
        TMap<ESanctuaryIdentity, FSanctuaryPortalIdentityMaterialOverrideSettings> PreRenderedCubemapIdentityOverrides{}; // 0x2B0
        TArray<UMaterialInstanceDynamic*> MaterialInstances{}; // 0x300
        uint8 padding_3[0x10]{}; // 0x310

        // Functions.
        void OnUpdateIdentity(ESanctuaryIdentity PreviousIdentity, ESanctuaryIdentity CurrentIdentity, float BlendWeight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryPortalMaterialComponent:OnUpdateIdentity", 8)
            UE_COPY_PROPERTY_CUSTOM(PreviousIdentity, ESanctuaryIdentity, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CurrentIdentity, ESanctuaryIdentity, 0x1)
            UE_COPY_PROPERTY_CUSTOM(BlendWeight, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnUpdateEntranceMaterials(UObject* InCaller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryPortalMaterialComponent:OnUpdateEntranceMaterials", 8)
            UE_COPY_PROPERTY_CUSTOM(InCaller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
