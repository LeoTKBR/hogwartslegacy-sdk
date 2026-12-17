#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API AStreamingPlaceholderBase : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x248

        // Functions.
        void WaitUntilLoadIsComplete()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StreamingPlaceholderBase:WaitUntilLoadIsComplete", 0)
            UE_CALL_FUNCTION()
        }
        void TriggerLoad(bool bInSpawnWhenReady, bool bForceBlockingLoad)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StreamingPlaceholderBase:TriggerLoad", 2)
            UE_COPY_PROPERTY_CUSTOM(bInSpawnWhenReady, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bForceBlockingLoad, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void SpawnObject(bool bBlockingLoadIfNotLoaded)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StreamingPlaceholderBase:SpawnObject", 1)
            UE_COPY_PROPERTY_CUSTOM(bBlockingLoadIfNotLoaded, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReleaseObject()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StreamingPlaceholderBase:ReleaseObject", 0)
            UE_CALL_FUNCTION()
        }
    };


}
