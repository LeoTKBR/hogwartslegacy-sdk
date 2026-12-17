#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/DirectorCam/DirectorCamController.hpp>
#include <UE4SS_SDK/Script/DirectorCam/DirectorCamPawn.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class ADirectorCamController;
    class ADirectorCamPawn;

    // Super Size: 0x28
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UDirectorCamSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TSoftClassPtr<ADirectorCamController> PlayerControllerClass{}; // 0x28
        TSoftClassPtr<ADirectorCamPawn> PawnClass{}; // 0x50

        // Functions.
    };


}
