#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreatureMountHandler.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x5F0
    // Size: 0x600 (unaligned: 0x600, alignment: 0x10)
    class RC_UE4SS_SDK_API ACreatureTransformedHandler : public WSDK::ACreatureMountHandler
    {
    public:
        // Properties.
        UClass* RiderCharacterClass{}; // 0x5F0
        uint8 padding_1[0x8]{}; // 0x5F8

        // Functions.
    };


}
