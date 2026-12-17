#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IBPI_NurtureCameraInterface_C : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void OnDisableCamera(bool ReturnToPlayer)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/BPI_NurtureCameraInterface.BPI_NurtureCameraInterface_C:OnDisableCamera", 1)
            UE_COPY_PROPERTY_CUSTOM(ReturnToPlayer, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnEnableCamera()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/BPI_NurtureCameraInterface.BPI_NurtureCameraInterface_C:OnEnableCamera", 0)
            UE_CALL_FUNCTION()
        }
    };


}
