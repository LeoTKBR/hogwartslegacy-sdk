#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PlayerController.hpp>

namespace WSDK
{
    class AUMGInputManager;

    // Super Size: 0x5B0
    // Size: 0x5B8 (unaligned: 0x5B8, alignment: 0x8)
    class RC_UE4SS_SDK_API AMapPlayerController : public WSDK::APlayerController
    {
    public:
        // Properties.
        AUMGInputManager* UMGInputManager{}; // 0x5B0

        // Functions.
    };


}
