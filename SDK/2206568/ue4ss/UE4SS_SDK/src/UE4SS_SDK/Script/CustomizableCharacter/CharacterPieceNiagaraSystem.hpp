#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UNiagaraSystem;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCharacterPieceNiagaraSystem
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FCharacterPieceNiagaraSystem& operator=(const FCharacterPieceNiagaraSystem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UNiagaraSystem* NiagaraSystem{}; // 0x0
        FName SocketName{}; // 0x8
        FVector Location{}; // 0x10
        FRotator Rotation{}; // 0x1C

        // Functions.
    };


}
