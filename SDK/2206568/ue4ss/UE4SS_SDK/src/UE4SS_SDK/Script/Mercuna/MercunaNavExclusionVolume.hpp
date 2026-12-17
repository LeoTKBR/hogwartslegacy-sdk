#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AMercunaNavOctree;

    // Super Size: 0x280
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API AMercunaNavExclusionVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        bool bApplyToAllNavOctrees{}; // 0x280
        uint8 padding_1[0x7]{}; // 0x281
        TArray<AMercunaNavOctree*> NavOctrees{}; // 0x288

        // Functions.
    };


}
