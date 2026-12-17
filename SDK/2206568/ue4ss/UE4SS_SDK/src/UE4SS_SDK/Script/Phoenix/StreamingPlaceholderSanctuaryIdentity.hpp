#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESanctuaryIdentity.hpp>
#include <UE4SS_SDK/Script/Phoenix/StreamingPlaceholderChildActorBase.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x270
    // Size: 0x2F0 (unaligned: 0x2F0, alignment: 0x8)
    class RC_UE4SS_SDK_API AStreamingPlaceholderSanctuaryIdentity : public WSDK::AStreamingPlaceholderChildActorBase
    {
    public:
        // Properties.
        TMap<ESanctuaryIdentity, TSoftClassPtr<AActor>> IdentityOverrides{}; // 0x270
        TSoftClassPtr<AActor> DefaultActor{}; // 0x2C0
        bool bAutoSwapWhenIdentityChanges{}; // 0x2E8
        uint8 padding_1[0x7]{}; // 0x2E9

        // Functions.
        void OnIdentityChanged(ESanctuaryIdentity OldIdentity, ESanctuaryIdentity NewIdentity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StreamingPlaceholderSanctuaryIdentity:OnIdentityChanged", 2)
            UE_COPY_PROPERTY_CUSTOM(OldIdentity, ESanctuaryIdentity, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewIdentity, ESanctuaryIdentity, 0x1)
            UE_CALL_FUNCTION()
        }
    };


}
