#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/Phoenix/ETrollSwingDirection.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IEnemyTrollInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void SetTrollSwingDirection(ETrollSwingDirection TrollSwingDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyTrollInterface:SetTrollSwingDirection", 1)
            UE_COPY_PROPERTY_CUSTOM(TrollSwingDirection, ETrollSwingDirection, 0x0)
            UE_CALL_FUNCTION()
        }
        ETrollSwingDirection GetTrollSwingDirection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyTrollInterface:GetTrollSwingDirection", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ETrollSwingDirection, 0x0)
        }
    };


}
