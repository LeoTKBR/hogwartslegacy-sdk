#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXAudioEventExtra.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXOctreeFX.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAkAudioEvent;
    class UAkComponent;

    // Super Size: 0x50
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldFXOctreeFXAudio : public WSDK::UWorldFXOctreeFX
    {
    public:
        // Properties.
        UAkAudioEvent* SFXEvent{}; // 0x50
        FName EventName{}; // 0x58
        TWeakObjectPtr<UAkComponent> AkComponent{}; // 0x60
        FVector Position{}; // 0x68
        FRotator Rotator{}; // 0x74
        FVector Scale{}; // 0x80
        uint8 padding_1[0x4]{}; // 0x8C
        FWorldFXAudioEventExtra Extra{}; // 0x90
        FName UniqueAttachTag{}; // 0xB8

        // Functions.
    };


}
