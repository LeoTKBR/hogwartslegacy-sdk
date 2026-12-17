#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXGenericManageSettings.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXOctreeFX.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UActorComponent;

    // Super Size: 0x50
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldFXOctreeFXGenericManaged : public WSDK::UWorldFXOctreeFX
    {
    public:
        // Properties.
        TWeakObjectPtr<UActorComponent> ActorComponent{}; // 0x50
        FWorldFXGenericManageSettings Manage{}; // 0x58
        uint8 padding_1[0x4]{}; // 0x5C

        // Functions.
    };


}
