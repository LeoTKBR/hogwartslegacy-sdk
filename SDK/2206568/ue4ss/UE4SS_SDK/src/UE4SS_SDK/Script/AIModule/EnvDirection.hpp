#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EEnvDirection.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UEnvQueryContext;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnvDirection
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FEnvDirection& operator=(const FEnvDirection& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSubclassOf<UEnvQueryContext> LineFrom{}; // 0x0
        TSubclassOf<UEnvQueryContext> LineTo{}; // 0x8
        TSubclassOf<UEnvQueryContext> Rotation{}; // 0x10
        TEnumAsByte<EEnvDirection::Type> DirMode{}; // 0x18
        uint8 padding_1[0x7]{}; // 0x19

        // Functions.
    };


}
