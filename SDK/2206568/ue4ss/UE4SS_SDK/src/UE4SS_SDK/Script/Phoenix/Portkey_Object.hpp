#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/PickupTool.hpp>

namespace WSDK
{
    class AActor;
    class APortkey_Base;
    class UStaticMesh;

    // Super Size: 0x308
    // Size: 0x320 (unaligned: 0x320, alignment: 0x8)
    class RC_UE4SS_SDK_API APortkey_Object : public WSDK::APickupTool
    {
    public:
        // Properties.
        AActor* ActorOwner{}; // 0x308
        UStaticMesh* Portkey_Mesh{}; // 0x310
        APortkey_Base* PortkeyBase{}; // 0x318

        // Functions.
        void EndTeleport()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Portkey_Object:EndTeleport", 0)
            UE_CALL_FUNCTION()
        }
    };


}
