#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/LinkActor.hpp>

namespace WSDK
{
    // Super Size: 0x2D0
    // Size: 0x2F0 (unaligned: 0x2F0, alignment: 0x8)
    class RC_UE4SS_SDK_API ALinkStripActor : public WSDK::ALinkActor
    {
    public:
        // Properties.
        FVector LinkStartPos2{}; // 0x2D0
        FVector LinkEndPos2{}; // 0x2DC
        uint8 padding_1[0x8]{}; // 0x2E8

        // Functions.
    };


}
