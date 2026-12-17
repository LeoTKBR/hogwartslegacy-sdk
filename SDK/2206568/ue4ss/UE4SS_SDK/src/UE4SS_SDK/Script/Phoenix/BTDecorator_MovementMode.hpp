#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator.hpp>
#include <UE4SS_SDK/Script/Engine/EMovementMode.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTDecorator_MovementMode : public WSDK::UBTDecorator
    {
    public:
        // Properties.
        TSet<TEnumAsByte<EMovementMode>> MovementModes{}; // 0x68

        // Functions.
    };


}
