#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/TextRenderComponent.hpp>

namespace WSDK
{
    // Super Size: 0x4D0
    // Size: 0x500 (unaligned: 0x500, alignment: 0x10)
    class RC_UE4SS_SDK_API UCreature_WorldDebugComponent : public WSDK::UTextRenderComponent
    {
    public:
        // Properties.
        FColor TextStandardColor{}; // 0x4D0
        FColor TextErrorColor{}; // 0x4D4
        FVector AdditionalBoundsOffset{}; // 0x4D8
        uint8 padding_1[0x1C]{}; // 0x4E4

        // Functions.
    };


}
