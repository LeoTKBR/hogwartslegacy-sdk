#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_PerceptionUpdate.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UNPC_PerceptionUpdate;

    // Super Size: 0x30
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UNPC_PerceptionUpdateDataAsset : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TMap<ENPC_PerceptionUpdate, TSubclassOf<UNPC_PerceptionUpdate>> UpdateClassMap{}; // 0x30

        // Functions.
    };


}
