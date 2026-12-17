#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAblCameraStackContextOperation.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblCameraStackContextTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        EAblCameraStackContextOperation TaskStartOperation{}; // 0x70
        EAblCameraStackContextOperation TaskEndOperation{}; // 0x71
        uint8 padding_1[0x2]{}; // 0x72
        FName ContextName{}; // 0x74
        uint8 padding_2[0x4]{}; // 0x7C

        // Functions.
    };


}
