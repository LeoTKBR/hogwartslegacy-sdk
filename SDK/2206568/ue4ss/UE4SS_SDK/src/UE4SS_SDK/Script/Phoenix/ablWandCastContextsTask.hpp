#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EWandCastType.hpp>
#include <UE4SS_SDK/Script/Phoenix/FrameToContexts.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UablWandCastContextsTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TMap<TEnumAsByte<EWandCastType::Type>, FFrameToContexts> WandCastTypeToContextMap{}; // 0x70

        // Functions.
    };


}
