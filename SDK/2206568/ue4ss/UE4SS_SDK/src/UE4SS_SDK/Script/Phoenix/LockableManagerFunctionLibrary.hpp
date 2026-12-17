#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Phoenix/EDoorState.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class ADoor;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ULockableManagerFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void WaitForDoorAndSetState(FString& DoorName, EDoorState DoorState, bool LockVisible, bool PlaySoundsAndEffects)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockableManagerFunctionLibrary:WaitForDoorAndSetState", 19)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LockableManagerFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(DoorName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DoorState, EDoorState, 0x10)
            UE_COPY_PROPERTY_CUSTOM(LockVisible, bool, 0x11)
            UE_COPY_PROPERTY_CUSTOM(PlaySoundsAndEffects, bool, 0x12)
            UE_CALL_STATIC_FUNCTION()
        }
        static ADoor* FindNamedDoor(FString& DoorName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LockableManagerFunctionLibrary:FindNamedDoor", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LockableManagerFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(DoorName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ADoor*, 0x10)
        }
    };


}
