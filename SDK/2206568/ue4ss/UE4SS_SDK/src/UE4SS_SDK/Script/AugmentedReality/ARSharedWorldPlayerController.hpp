#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PlayerController.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x5B0
    // Size: 0x5B8 (unaligned: 0x5B8, alignment: 0x8)
    class RC_UE4SS_SDK_API AARSharedWorldPlayerController : public WSDK::APlayerController
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x5B0

        // Functions.
        void ServerMarkReadyForReceiving()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSharedWorldPlayerController:ServerMarkReadyForReceiving", 0)
            UE_CALL_FUNCTION()
        }
        void ClientUpdatePreviewImageData(int32 Offset, TArray<uint8>& Buffer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSharedWorldPlayerController:ClientUpdatePreviewImageData", 24)
            UE_COPY_PROPERTY_CUSTOM(Offset, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Buffer, TArray<uint8>, 0x8)
            UE_CALL_FUNCTION()
        }
        void ClientUpdateARWorldData(int32 Offset, TArray<uint8>& Buffer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSharedWorldPlayerController:ClientUpdateARWorldData", 24)
            UE_COPY_PROPERTY_CUSTOM(Offset, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Buffer, TArray<uint8>, 0x8)
            UE_CALL_FUNCTION()
        }
        void ClientInitSharedWorld(int32 PreviewImageSize, int32 ARWorldDataSize)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSharedWorldPlayerController:ClientInitSharedWorld", 8)
            UE_COPY_PROPERTY_CUSTOM(PreviewImageSize, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ARWorldDataSize, int32, 0x4)
            UE_CALL_FUNCTION()
        }
    };


}
