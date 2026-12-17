#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AActor;
    class Ufont;

    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDebugTextInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FDebugTextInfo& operator=(const FDebugTextInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        AActor* SrcActor{}; // 0x0
        FVector SrcActorOffset{}; // 0x8
        FVector SrcActorDesiredOffset{}; // 0x14
        FString DebugText{}; // 0x20
        float TimeRemaining{}; // 0x30
        float Duration{}; // 0x34
        FColor TextColor{}; // 0x38
        uint8 bAbsoluteLocation : 1{}; // 0x3C (0x1)
        uint8 bKeepAttachedToActor : 1{}; // 0x3C (0x2)
        uint8 bDrawShadow : 1{}; // 0x3C (0x4)
        uint8 padding_1 : 1{}; // 0x3C (0x8)
        uint8 padding_2 : 1{}; // 0x3C (0x10)
        uint8 padding_3 : 1{}; // 0x3C (0x20)
        uint8 padding_4 : 1{}; // 0x3C (0x40)
        uint8 padding_5 : 1{}; // 0x3C (0x80)
        uint8 padding_6[0x3]{}; // 0x3D
        FVector OrigActorLocation{}; // 0x40
        uint8 padding_7[0x4]{}; // 0x4C
        Ufont* font{}; // 0x50
        float FontScale{}; // 0x58
        uint8 padding_8[0x4]{}; // 0x5C

        // Functions.
    };


}
