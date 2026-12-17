#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/TransfigurationSpellToolBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AVanishmentStyleBase;

    // Super Size: 0xAB0
    // Size: 0xAE8 (unaligned: 0xAE8, alignment: 0x8)
    class RC_UE4SS_SDK_API AVanishmentSpellTool : public WSDK::ATransfigurationSpellToolBase
    {
    public:
        // Properties.
        uint8 padding_1[0x28]{}; // 0xAB0
        TArray<TSubclassOf<AVanishmentStyleBase>> VanishmentStyles{}; // 0xAD8

        // Functions.
    };


}
