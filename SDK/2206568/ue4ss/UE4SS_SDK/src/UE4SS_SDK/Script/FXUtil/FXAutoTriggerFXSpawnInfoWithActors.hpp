#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerFXSpawnInfo.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFXAutoTriggerFXSpawnInfoWithActors : public WSDK::FFXAutoTriggerFXSpawnInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FFXAutoTriggerFXSpawnInfoWithActors& operator=(const FFXAutoTriggerFXSpawnInfoWithActors& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        AActor* Target{}; // 0x28
        AActor* Instigator{}; // 0x30

        // Functions.
    };


}
