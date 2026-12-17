#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblBoneBlendWeightAsset.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblSimpleBlendWeightAsset : public WSDK::UAblBoneBlendWeightAsset
    {
    public:
        // Properties.
        TMap<FName, float> BlendWeightMap{}; // 0x88

        // Functions.
    };


}
