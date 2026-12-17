#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Foliage/FoliageType.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x3B8
    // Size: 0x3C8 (unaligned: 0x3C8, alignment: 0x8)
    class RC_UE4SS_SDK_API UFoliageType_Actor : public WSDK::UFoliageType
    {
    public:
        // Properties.
        TSubclassOf<AActor> ActorClass{}; // 0x3B8
        bool bShouldAttachToBaseComponent{}; // 0x3C0
        uint8 padding_1[0x7]{}; // 0x3C1

        // Functions.
    };


}
