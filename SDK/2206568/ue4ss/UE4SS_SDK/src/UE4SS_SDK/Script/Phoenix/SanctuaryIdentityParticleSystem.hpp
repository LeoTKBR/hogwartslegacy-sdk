#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleSystem.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESanctuaryIdentity.hpp>
#include <UE4SS_SDK/Script/Phoenix/StreamingPlaceholderBase.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UParticleSystem;
    class UParticleSystemComponent;

    // Super Size: 0x260
    // Size: 0x2F0 (unaligned: 0x2F0, alignment: 0x8)
    class RC_UE4SS_SDK_API ASanctuaryIdentityParticleSystem : public WSDK::AStreamingPlaceholderBase
    {
    public:
        // Properties.
        TMap<ESanctuaryIdentity, TSoftObjectPtr<UParticleSystem>> IdentityOverrides{}; // 0x260
        TSoftObjectPtr<UParticleSystem> DefaultParticleSystem{}; // 0x2B0
        bool bAutoSwapWhenIdentityChanges{}; // 0x2D8
        uint8 padding_1[0x7]{}; // 0x2D9
        UParticleSystemComponent* ParticleSystemComponent{}; // 0x2E0
        UParticleSystem* LoadedAsset{}; // 0x2E8

        // Functions.
        void OnIdentityChanged(ESanctuaryIdentity OldIdentity, ESanctuaryIdentity NewIdentity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryIdentityParticleSystem:OnIdentityChanged", 2)
            UE_COPY_PROPERTY_CUSTOM(OldIdentity, ESanctuaryIdentity, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewIdentity, ESanctuaryIdentity, 0x1)
            UE_CALL_FUNCTION()
        }
    };


}
