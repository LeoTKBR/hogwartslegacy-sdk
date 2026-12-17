#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/TargetTypeBase.hpp>

namespace WSDK
{
    class APlayerCameraManager;

    // Super Size: 0x38
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UTargetTypeCamera : public WSDK::UTargetTypeBase
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x38

        // Functions.
        void SetPlayerCameraManager(APlayerCameraManager* InPlayerCameraManager)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTypeCamera:SetPlayerCameraManager", 8)
            UE_COPY_PROPERTY_CUSTOM(InPlayerCameraManager, APlayerCameraManager*, 0x0)
            UE_CALL_FUNCTION()
        }
        APlayerCameraManager* GetPlayerCameraManager()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTypeCamera:GetPlayerCameraManager", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APlayerCameraManager*, 0x0)
        }
    };


}
