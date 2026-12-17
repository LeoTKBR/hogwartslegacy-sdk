#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/NavAgent.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_MovementComponent.hpp>

namespace WSDK
{
    // Super Size: 0xFF0
    // Size: 0x1010 (unaligned: 0x1010, alignment: 0x10)
    class RC_UE4SS_SDK_API UEnemy_MovementComponent : public WSDK::UNPC_MovementComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xFF0
        FNavAgent NavAgent{}; // 0xFF8
        uint8 padding_2[0x10]{}; // 0x1000

        // Functions.
        void EnableDirectionLockModifier(FVector Direction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_MovementComponent:EnableDirectionLockModifier", 12)
            UE_COPY_VECTOR(Direction, 0x0)
            UE_CALL_FUNCTION()
        }
        void DisableDirectionLockModifier()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_MovementComponent:DisableDirectionLockModifier", 0)
            UE_CALL_FUNCTION()
        }
    };


}
