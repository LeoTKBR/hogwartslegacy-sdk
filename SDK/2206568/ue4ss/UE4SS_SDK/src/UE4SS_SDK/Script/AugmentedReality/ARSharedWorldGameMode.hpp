#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/GameMode.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AARSharedWorldGameState;

    // Super Size: 0x330
    // Size: 0x398 (unaligned: 0x398, alignment: 0x8)
    class RC_UE4SS_SDK_API AARSharedWorldGameMode : public WSDK::AGameMode
    {
    public:
        // Properties.
        int32 BufferSizePerChunk{}; // 0x330
        uint8 padding_1[0x64]{}; // 0x334

        // Functions.
        void SetPreviewImageData(TArray<uint8> ImageData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSharedWorldGameMode:SetPreviewImageData", 16)
            UE_COPY_PROPERTY_CUSTOM(ImageData, TArray<uint8>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetARWorldSharingIsReady()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSharedWorldGameMode:SetARWorldSharingIsReady", 0)
            UE_CALL_FUNCTION()
        }
        void SetARSharedWorldData(TArray<uint8> ARWorldData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSharedWorldGameMode:SetARSharedWorldData", 16)
            UE_COPY_PROPERTY_CUSTOM(ARWorldData, TArray<uint8>, 0x0)
            UE_CALL_FUNCTION()
        }
        AARSharedWorldGameState* GetARSharedWorldGameState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSharedWorldGameMode:GetARSharedWorldGameState", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AARSharedWorldGameState*, 0x0)
        }
    };


}
