#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Phoenix/CameraProperties.hpp>
#include <UE4SS_SDK/Script/Phoenix/LookAtType.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblNewCamTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TArray<FCameraProperties> camProperties{}; // 0x70
        float customCameraWeight{}; // 0x80
        LookAtType LookAtTarget{}; // 0x84
        bool alwaysLookAtTarget{}; // 0x85
        bool SequentiallyPlayAllCameras{}; // 0x86
        bool Disable{}; // 0x87
        uint8 padding_1[0x20]{}; // 0x88

        // Functions.
    };


}
