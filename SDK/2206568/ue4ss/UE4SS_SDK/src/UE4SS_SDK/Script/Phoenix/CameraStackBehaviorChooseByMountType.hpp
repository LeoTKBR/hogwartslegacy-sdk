#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehavior.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UCameraStackBehavior;

    // Super Size: 0x50
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorChooseByMountType : public WSDK::UCameraStackBehavior
    {
    public:
        // Properties.
        UCameraStackBehavior* DefaultBehavior{}; // 0x50
        TMap<FName, UCameraStackBehavior*> MountSpecificBehaviors{}; // 0x58

        // Functions.
    };


}
