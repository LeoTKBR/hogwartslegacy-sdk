#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/TransfigurationPreviewActor.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class ATransfigurationPreviewActor;

    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UTransfigurationSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TSoftClassPtr<ATransfigurationPreviewActor> PreviewActorClass{}; // 0x28
        float MinSecondsBetweenVanishments{}; // 0x50
        float FoliageHidingZOffset{}; // 0x54
        float BoundsMinZ{}; // 0x58
        float BoundsMaxZ{}; // 0x5C

        // Functions.
    };


}
