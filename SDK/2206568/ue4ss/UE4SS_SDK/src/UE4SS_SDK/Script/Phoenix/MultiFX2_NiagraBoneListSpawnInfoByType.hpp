#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/BoneListSpawnInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBoneTargetType.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFX2_NiagraBoneListSpawnInfo.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_NiagraBoneListSpawnInfoByType : public WSDK::UMultiFX2_NiagraBoneListSpawnInfo
    {
    public:
        // Properties.
        TMap<EBoneTargetType, FBoneListSpawnInfo> TypeMap{}; // 0x50

        // Functions.
    };


}
