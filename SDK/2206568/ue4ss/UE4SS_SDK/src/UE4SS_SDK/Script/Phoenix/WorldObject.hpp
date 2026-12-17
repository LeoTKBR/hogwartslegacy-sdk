#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EInteractiveState.hpp>
#include <UE4SS_SDK/Script/Phoenix/InteractiveObjectActor.hpp>

namespace WSDK
{
    // Super Size: 0x298
    // Size: 0x2B0 (unaligned: 0x2B0, alignment: 0x8)
    class RC_UE4SS_SDK_API AWorldObject : public WSDK::AInteractiveObjectActor
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x298

        // Functions.
        bool TryCreateBeacon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldObject:TryCreateBeacon", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void OnAboutToSaveGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldObject:OnAboutToSaveGame", 0)
            UE_CALL_FUNCTION()
        }
        void NotifyCurrentState(EInteractiveState CurrentObjectState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldObject:NotifyCurrentState", 1)
            UE_COPY_PROPERTY_CUSTOM(CurrentObjectState, EInteractiveState, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
