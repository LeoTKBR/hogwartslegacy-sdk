#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EAttachLocation.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXSpawnOverrideTransform.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x4)
    struct RC_UE4SS_SDK_API FWorldFXSpawnOverrides
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FWorldFXSpawnOverrides& operator=(const FWorldFXSpawnOverrides& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FWorldFXSpawnOverrideTransform WorldTransform{}; // 0x0
        TWeakObjectPtr<USceneComponent> AttachTo{}; // 0x28
        FWorldFXSpawnOverrideTransform LocalTransform{}; // 0x30
        FName AttachName{}; // 0x58
        FName UniqueAttachTag{}; // 0x60
        TEnumAsByte<EAttachLocation::Type> AttachLocation{}; // 0x68
        bool bOverride_AttachTo{}; // 0x69
        bool bOverride_AttachName{}; // 0x6A
        bool bOverride_UniqueAttachTag{}; // 0x6B
        bool bOverride_AttachLocation{}; // 0x6C
        uint8 padding_1[0x3]{}; // 0x6D

        // Functions.
    };


}
