#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraDebugHudFont.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraDebugHudHAlign.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraDebugHudVAlign.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNiagaraDebugHudTextOptions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FNiagaraDebugHudTextOptions& operator=(const FNiagaraDebugHudTextOptions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ENiagaraDebugHudFont font{}; // 0x0
        ENiagaraDebugHudHAlign HorizontalAlignment{}; // 0x4
        ENiagaraDebugHudVAlign VerticalAlignment{}; // 0x5
        uint8 padding_1[0x2]{}; // 0x6
        FVector2D ScreenOffset{}; // 0x8

        // Functions.
    };


}
