#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SaveGame.hpp>
#include <UE4SS_SDK/Script/PersistentData/PersistentGameDataListInfo.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x7E8 (unaligned: 0x7E8, alignment: 0x8)
    class RC_UE4SS_SDK_API UPersistentGameDataList : public WSDK::USaveGame
    {
    public:
        // Properties.
        int32 VersionMajor{}; // 0x28
        int32 VersionMinor{}; // 0x2C
        FPersistentGameDataListInfo Info{}; // 0x30

        // Functions.
    };


}
