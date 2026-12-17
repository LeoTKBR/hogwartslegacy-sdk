#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_SanctuaryLoadZone : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        FName ZoneNameToLoad{}; // 0x88
        bool bIgnoreZoneLocks{}; // 0x90
        uint8 padding_1[0x7]{}; // 0x91

        // Functions.
    };


}
