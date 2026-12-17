#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractionMechanic.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x4A0 (unaligned: 0x4A0, alignment: 0x8)
    class RC_UE4SS_SDK_API UPlaneDistanceFromHitMechanic : public WSDK::UInteractionMechanic
    {
    public:
        // Properties.
        uint8 padding_1[0x470]{}; // 0x30

        // Functions.
    };


}
