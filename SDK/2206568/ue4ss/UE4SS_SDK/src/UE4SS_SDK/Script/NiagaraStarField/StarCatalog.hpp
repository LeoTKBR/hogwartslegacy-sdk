#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/NiagaraStarField/Star.hpp>
#include <UE4SS_SDK/Script/NiagaraStarField/StarCatalogEntryConvert.hpp>
#include <UE4SS_SDK/Script/NiagaraStarField/StarCatalogNameIDMap.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UStarCatalog : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FStarCatalogEntryConvert Convert{}; // 0x30
        FStarCatalogNameIDMap ConstellationIDMap{}; // 0x68
        FStarCatalogNameIDMap ExtraIDMap{}; // 0x78
        TArray<FStar> Stars{}; // 0x88
        int32 TotalStars{}; // 0x98
        uint8 padding_1[0x4]{}; // 0x9C

        // Functions.
        void ForceRebuild()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraStarField.StarCatalog:ForceRebuild", 0)
            UE_CALL_FUNCTION()
        }
    };


}
