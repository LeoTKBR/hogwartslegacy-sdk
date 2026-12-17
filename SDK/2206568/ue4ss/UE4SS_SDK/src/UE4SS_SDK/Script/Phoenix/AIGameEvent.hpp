#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGameEvent_Intensity.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAIGameEvent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FAIGameEvent& operator=(const FAIGameEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Location{}; // 0x0
        EGameEvent_Intensity Intensity{}; // 0xC
        uint8 padding_1[0x3]{}; // 0xD
        float Duration{}; // 0x10
        float Range{}; // 0x14
        float Falloff{}; // 0x18
        TWeakObjectPtr<AActor> Instigator{}; // 0x1C
        uint8 padding_2[0x4]{}; // 0x24
        TArray<AActor*> Targets{}; // 0x28
        FGameplayTagContainer TagContainer{}; // 0x38
        FName Name{}; // 0x58
        bool bTrackBackToInstigator{}; // 0x60
        uint8 padding_3[0x3]{}; // 0x61
        float TraceBackStepSize{}; // 0x64
        float TraceBackRadius{}; // 0x68
        uint8 padding_4[0x4]{}; // 0x6C
        TArray<AActor*> EligibleActorsForEvent{}; // 0x70
        uint8 padding_5[0x10]{}; // 0x80

        // Functions.
    };


}
