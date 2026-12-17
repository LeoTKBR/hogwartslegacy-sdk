#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMultiFXLoc.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMultiPlusRepeat.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFX.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMultiFXPlus : public WSDK::FMultiFX
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FMultiFXPlus& operator=(const FMultiFXPlus& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EMultiFXLoc PlacementMode{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        int32 MaxBoneFX{}; // 0x34
        TArray<FName> AttachBoneList{}; // 0x38
        FVector VfxOffset{}; // 0x48
        FVector VfxScale{}; // 0x54
        float DurationLimit{}; // 0x60
        float SecondsBetweenSpawns{}; // 0x64
        uint8 bOnCharacters : 1{}; // 0x68 (0x1)
        uint8 bOnNonMovable : 1{}; // 0x68 (0x2)
        uint8 bOnNonActors : 1{}; // 0x68 (0x4)
        uint8 EndWhenMovementStops : 1{}; // 0x68 (0x8)
        uint8 padding_2 : 1{}; // 0x68 (0x10)
        uint8 padding_3 : 1{}; // 0x68 (0x20)
        uint8 padding_4 : 1{}; // 0x68 (0x40)
        uint8 padding_5 : 1{}; // 0x68 (0x80)
        EMultiPlusRepeat RepeatMode{}; // 0x69
        uint8 padding_6[0x6]{}; // 0x6A

        // Functions.
    };


}
