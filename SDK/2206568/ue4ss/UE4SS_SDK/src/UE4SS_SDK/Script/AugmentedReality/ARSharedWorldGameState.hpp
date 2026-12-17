#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/GameState.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x2B8
    // Size: 0x2F0 (unaligned: 0x2F0, alignment: 0x8)
    class RC_UE4SS_SDK_API AARSharedWorldGameState : public WSDK::AGameState
    {
    public:
        // Properties.
        TArray<uint8> PreviewImageData{}; // 0x2B8
        TArray<uint8> ARWorldData{}; // 0x2C8
        int32 PreviewImageBytesTotal{}; // 0x2D8
        int32 ARWorldBytesTotal{}; // 0x2DC
        int32 PreviewImageBytesDelivered{}; // 0x2E0
        int32 ARWorldBytesDelivered{}; // 0x2E4
        uint8 padding_1[0x8]{}; // 0x2E8

        // Functions.
        void K2_OnARWorldMapIsReady()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSharedWorldGameState:K2_OnARWorldMapIsReady", 0)
            UE_CALL_FUNCTION()
        }
    };


}
