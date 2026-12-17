#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESanctuaryIdentity.hpp>
#include <UE4SS_SDK/Script/Phoenix/IdentityLightTemplateSettings.hpp>
#include <UE4SS_SDK/Script/Phoenix/LightTemplateComponent.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0x240
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x10)
    class RC_UE4SS_SDK_API UIdentityLightTemplateComponent : public WSDK::ULightTemplateComponent
    {
    public:
        // Properties.
        TMap<ESanctuaryIdentity, FIdentityLightTemplateSettings> IdentityOverrides{}; // 0x240
        FMulticastScriptDelegate OnIdentityUpdate{}; // 0x290

        // Functions.
        void OnUpdateIdentity(ESanctuaryIdentity PreviousIdentity, ESanctuaryIdentity CurrentIdentity, float BlendWeight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IdentityLightTemplateComponent:OnUpdateIdentity", 8)
            UE_COPY_PROPERTY_CUSTOM(PreviousIdentity, ESanctuaryIdentity, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CurrentIdentity, ESanctuaryIdentity, 0x1)
            UE_COPY_PROPERTY_CUSTOM(BlendWeight, float, 0x4)
            UE_CALL_FUNCTION()
        }
    };


}
