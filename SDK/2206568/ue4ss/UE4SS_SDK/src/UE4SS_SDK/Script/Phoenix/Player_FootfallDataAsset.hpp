#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/Player_FootfallData.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UPlayer_FootfallDataAsset : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FPlayer_FootfallData Data{}; // 0x30

        // Functions.
    };


}
