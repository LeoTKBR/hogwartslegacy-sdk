#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class USceneComponent;
    class UWorldFXOctree;
    class UWorldFXRule;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldFXOctreeFX : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UWorldFXOctree* OwningOctree{}; // 0x28
        uint8 padding_1[0x10]{}; // 0x30
        UWorldFXRule* Rule{}; // 0x40
        TWeakObjectPtr<USceneComponent> AttachTo{}; // 0x48

        // Functions.
    };


}
