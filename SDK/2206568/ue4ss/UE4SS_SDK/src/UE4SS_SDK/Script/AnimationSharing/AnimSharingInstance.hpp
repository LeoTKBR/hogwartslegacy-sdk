#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class UAnimSequence;
    class UAnimationSharingStateProcessor;
    class UEnum;

    // Super Size: 0x28
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimSharingInstance : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<AActor*> RegisteredActors{}; // 0x28
        uint8 padding_1[0x50]{}; // 0x38
        UAnimationSharingStateProcessor* StateProcessor{}; // 0x88
        uint8 padding_2[0x38]{}; // 0x90
        TArray<UAnimSequence*> UsedAnimationSequences{}; // 0xC8
        uint8 padding_3[0x10]{}; // 0xD8
        UEnum* StateEnum{}; // 0xE8
        AActor* SharingActor{}; // 0xF0
        uint8 padding_4[0x28]{}; // 0xF8

        // Functions.
    };


}
