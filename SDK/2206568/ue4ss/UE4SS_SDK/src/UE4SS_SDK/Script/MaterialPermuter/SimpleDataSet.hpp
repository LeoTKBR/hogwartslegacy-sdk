#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/ESimpleDataSetPreloadState.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/SimpleDataSetPendingLoad.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Set.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API USimpleDataSet : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TSet<UObject*> LoadedObjects{}; // 0x28
        TArray<FSimpleDataSetPendingLoad> PendingLoads{}; // 0x78
        ESimpleDataSetPreloadState PreloadState{}; // 0x88
        uint8 padding_1[0x1F]{}; // 0x89

        // Functions.
    };


}
