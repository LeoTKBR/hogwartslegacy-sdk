#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/StationStoryProp.hpp>

namespace WSDK
{
    class USkeletalMesh;

    // Super Size: 0x38
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UStationStorySkeletalMeshProp : public WSDK::UStationStoryProp
    {
    public:
        // Properties.
        USkeletalMesh* SkeletalMesh{}; // 0x38

        // Functions.
    };


}
