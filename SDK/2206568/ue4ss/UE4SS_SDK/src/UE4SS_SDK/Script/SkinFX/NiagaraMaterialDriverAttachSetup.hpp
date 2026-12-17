#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNiagaraMaterialDriverAttachSetup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FNiagaraMaterialDriverAttachSetup& operator=(const FNiagaraMaterialDriverAttachSetup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Point{}; // 0x0
        FVector Offset{}; // 0x8
        FRotator Rotation{}; // 0x14

        // Functions.
    };


}
