#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IBPI_Switch_C : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void SwitchOff(AActor* SwitchActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Interfaces/BPI_Switch.BPI_Switch_C:SwitchOff", 8)
            UE_COPY_PROPERTY_CUSTOM(SwitchActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SwitchOn(AActor* SwitchActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Interfaces/BPI_Switch.BPI_Switch_C:SwitchOn", 8)
            UE_COPY_PROPERTY_CUSTOM(SwitchActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
