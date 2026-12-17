#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterLoadingStrategies.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialPermuterDynamicTrigger;

    // Super Size: 0x30
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialPermuterLoadingStrategiesAsset : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TArray<UMaterialPermuterDynamicTrigger*> DynamicLoadingTriggers{}; // 0x30
        FMaterialPermuterLoadingStrategies Built{}; // 0x40

        // Functions.
        void BuildLoadingStrategies()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterLoadingStrategiesAsset:BuildLoadingStrategies", 0)
            UE_CALL_FUNCTION()
        }
    };


}
