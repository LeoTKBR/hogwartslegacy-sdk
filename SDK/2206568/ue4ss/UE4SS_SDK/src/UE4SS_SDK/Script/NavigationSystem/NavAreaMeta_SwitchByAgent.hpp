#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/NavigationSystem/NavAreaMeta.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UNavArea;

    // Super Size: 0x48
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UNavAreaMeta_SwitchByAgent : public WSDK::UNavAreaMeta
    {
    public:
        // Properties.
        TSubclassOf<UNavArea> Agent0Area{}; // 0x48
        TSubclassOf<UNavArea> Agent1Area{}; // 0x50
        TSubclassOf<UNavArea> Agent2Area{}; // 0x58
        TSubclassOf<UNavArea> Agent3Area{}; // 0x60
        TSubclassOf<UNavArea> Agent4Area{}; // 0x68
        TSubclassOf<UNavArea> Agent5Area{}; // 0x70
        TSubclassOf<UNavArea> Agent6Area{}; // 0x78
        TSubclassOf<UNavArea> Agent7Area{}; // 0x80
        TSubclassOf<UNavArea> Agent8Area{}; // 0x88
        TSubclassOf<UNavArea> Agent9Area{}; // 0x90
        TSubclassOf<UNavArea> Agent10Area{}; // 0x98
        TSubclassOf<UNavArea> Agent11Area{}; // 0xA0
        TSubclassOf<UNavArea> Agent12Area{}; // 0xA8
        TSubclassOf<UNavArea> Agent13Area{}; // 0xB0
        TSubclassOf<UNavArea> Agent14Area{}; // 0xB8
        TSubclassOf<UNavArea> Agent15Area{}; // 0xC0

        // Functions.
    };


}
