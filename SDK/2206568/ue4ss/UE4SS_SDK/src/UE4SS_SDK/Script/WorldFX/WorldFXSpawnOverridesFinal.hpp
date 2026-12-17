#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/EAttachLocation.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x4)
    struct RC_UE4SS_SDK_API FWorldFXSpawnOverridesFinal
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FWorldFXSpawnOverridesFinal& operator=(const FWorldFXSpawnOverridesFinal& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<USceneComponent> AttachTo{}; // 0x0
        FVector Position{}; // 0x8
        FRotator Rotator{}; // 0x14
        FVector Scale{}; // 0x20
        FName AttachName{}; // 0x2C
        FName UniqueAttachTag{}; // 0x34
        TEnumAsByte<EAttachLocation::Type> AttachLocation{}; // 0x3C
        bool bIsAttached{}; // 0x3D
        uint8 padding_1[0x2]{}; // 0x3E

        // Functions.
    };


}
