#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IAble_AnimInstance_Interface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void Set_LastDesiredWorldDirection(FVector InWorldDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.Able_AnimInstance_Interface:Set_LastDesiredWorldDirection", 12)
            UE_COPY_VECTOR(InWorldDirection, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_DesiredWorldSpeed(float InSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.Able_AnimInstance_Interface:Set_DesiredWorldSpeed", 4)
            UE_COPY_PROPERTY_CUSTOM(InSpeed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_DesiredWorldDirection(FVector InWorldDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.Able_AnimInstance_Interface:Set_DesiredWorldDirection", 12)
            UE_COPY_VECTOR(InWorldDirection, 0x0)
            UE_CALL_FUNCTION()
        }
        void GoToLoco2()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.Able_AnimInstance_Interface:GoToLoco2", 0)
            UE_CALL_FUNCTION()
        }
        void GoToLoco1()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.Able_AnimInstance_Interface:GoToLoco1", 0)
            UE_CALL_FUNCTION()
        }
        void Get_LastDesiredWorldDirection(FVector& OutWorldDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.Able_AnimInstance_Interface:Get_LastDesiredWorldDirection", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutWorldDirection, FVector, 0x0)
        }
        void Get_DesiredWorldSpeed(float& OutSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.Able_AnimInstance_Interface:Get_DesiredWorldSpeed", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSpeed, float, 0x0)
        }
        void Get_DesiredWorldDirection(FVector& OutWorldDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.Able_AnimInstance_Interface:Get_DesiredWorldDirection", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutWorldDirection, FVector, 0x0)
        }
    };


}
