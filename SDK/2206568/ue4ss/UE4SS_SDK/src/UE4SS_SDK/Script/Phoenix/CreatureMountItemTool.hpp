#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/InventoryItemTool.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ACreatureMountHandler;

    // Super Size: 0x430
    // Size: 0x448 (unaligned: 0x448, alignment: 0x8)
    class RC_UE4SS_SDK_API ACreatureMountItemTool : public WSDK::AInventoryItemTool
    {
    public:
        // Properties.
        TSubclassOf<ACreatureMountHandler> MountHandlerClass{}; // 0x430
        ACreatureMountHandler* MountHandler{}; // 0x438
        uint8 padding_1[0x8]{}; // 0x440

        // Functions.
        void SpawnAndMountCreature(bool bUseTransition, bool bInFlight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureMountItemTool:SpawnAndMountCreature", 2)
            UE_COPY_PROPERTY_CUSTOM(bUseTransition, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInFlight, bool, 0x1)
            UE_CALL_FUNCTION()
        }
    };


}
