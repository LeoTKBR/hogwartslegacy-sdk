#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API ULerpVolumesBoundsCacheLevelRemapping : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TMap<FName, FName> FastLevelNameMap{}; // 0x30

        // Functions.
        void RebuildAll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesBoundsCacheLevelRemapping:RebuildAll", 0)
            UE_CALL_FUNCTION()
        }
    };


}
