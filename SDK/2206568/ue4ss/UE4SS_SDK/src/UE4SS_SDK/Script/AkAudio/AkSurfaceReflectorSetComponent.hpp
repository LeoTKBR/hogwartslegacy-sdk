#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkAcousticTextureSetComponent.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkSurfacePoly.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x230
    // Size: 0x260 (unaligned: 0x260, alignment: 0x10)
    class RC_UE4SS_SDK_API UAkSurfaceReflectorSetComponent : public WSDK::UAkAcousticTextureSetComponent
    {
    public:
        // Properties.
        bool bEnableSurfaceReflectors{}; // 0x230
        uint8 padding_1[0x7]{}; // 0x231
        TArray<FAkSurfacePoly> AcousticPolys{}; // 0x238
        bool bEnableDiffraction{}; // 0x248
        bool bEnableDiffractionOnBoundaryEdges{}; // 0x249
        uint8 padding_2[0x6]{}; // 0x24A
        AActor* AssociatedRoom{}; // 0x250
        uint8 padding_3[0x8]{}; // 0x258

        // Functions.
        void UpdateSurfaceReflectorSet()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkSurfaceReflectorSetComponent:UpdateSurfaceReflectorSet", 0)
            UE_CALL_FUNCTION()
        }
        void SendSurfaceReflectorSet()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkSurfaceReflectorSetComponent:SendSurfaceReflectorSet", 0)
            UE_CALL_FUNCTION()
        }
        void RemoveSurfaceReflectorSet()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkSurfaceReflectorSetComponent:RemoveSurfaceReflectorSet", 0)
            UE_CALL_FUNCTION()
        }
    };


}
