#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintAsyncActionBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UObject;
    class UWaitForNamedDoorToLoadNode;
    class UWorld;

    // Super Size: 0x30
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UWaitForNamedDoorToLoadNode : public WSDK::UBlueprintAsyncActionBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate FoundDoor{}; // 0x30
        FMulticastScriptDelegate TimedOut{}; // 0x40
        UWorld* World{}; // 0x50
        uint8 padding_1[0x20]{}; // 0x58

        // Functions.
        static UWaitForNamedDoorToLoadNode* WaitForNamedDoorToLoad(UObject* WorldContextObject, FString& DoorName, float TimeOutSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WaitForNamedDoorToLoadNode:WaitForNamedDoorToLoad", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__WaitForNamedDoorToLoadNode")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DoorName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(TimeOutSeconds, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWaitForNamedDoorToLoadNode*, 0x20)
        }
        void FindDoorOrQueue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WaitForNamedDoorToLoadNode:FindDoorOrQueue", 0)
            UE_CALL_FUNCTION()
        }
    };


}
