#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Door.hpp>

namespace WSDK
{
    class ULockableComponent;
    class UObject;

    // Super Size: 0x530
    // Size: 0x540 (unaligned: 0x540, alignment: 0x8)
    class RC_UE4SS_SDK_API APearDoor : public WSDK::ADoor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x530
        ULockableComponent* LockableComponent{}; // 0x538

        // Functions.
        void TickleThePear(UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PearDoor:TickleThePear", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
