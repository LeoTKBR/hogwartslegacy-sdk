#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x2D8 (unaligned: 0x2D8, alignment: 0x8)
    class RC_UE4SS_SDK_API ARandomEncounterActor : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x90]{}; // 0x248

        // Functions.
        bool IsActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RandomEncounterActor:IsActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void ForceDeactivate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RandomEncounterActor:ForceDeactivate", 0)
            UE_CALL_FUNCTION()
        }
        void ForceActivate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RandomEncounterActor:ForceActivate", 0)
            UE_CALL_FUNCTION()
        }
    };


}
