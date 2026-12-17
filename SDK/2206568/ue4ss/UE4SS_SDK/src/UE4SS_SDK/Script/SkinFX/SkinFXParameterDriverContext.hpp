#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXEffectEnd.hpp>

namespace WSDK
{
    class AActor;
    class ASkinFXDefinition;
    class USkinFXComponent;
    class UWorld;

    // Super Size: 0x0
    // Size: 0x850 (unaligned: 0x850, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FSkinFXParameterDriverContext
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x850;
        }

        FSkinFXParameterDriverContext& operator=(const FSkinFXParameterDriverContext& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UWorld* World{}; // 0x0
        ASkinFXDefinition* Effect{}; // 0x8
        USkinFXComponent* Component{}; // 0x10
        AActor* Owner{}; // 0x18
        uint8 padding_1[0x820]{}; // 0x20
        FSkinFXEffectEnd ForceEnd{}; // 0x840
        bool bSignalledEnd{}; // 0x842
        uint8 padding_2[0xD]{}; // 0x843

        // Functions.
    };


}
