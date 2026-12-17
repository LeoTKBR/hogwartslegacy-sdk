#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ChannelingSpellTool.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x960
    // Size: 0x970 (unaligned: 0x970, alignment: 0x8)
    class RC_UE4SS_SDK_API AGenericBPSpellTool : public WSDK::AChannelingSpellTool
    {
    public:
        // Properties.
        TSubclassOf<AActor> BPActorClass{}; // 0x960
        uint8 padding_1[0x8]{}; // 0x968

        // Functions.
    };


}
