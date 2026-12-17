#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/EVolumeLoadIdentifier.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x260 (unaligned: 0x258, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UAvaStreamingVolumeComponentBase : public WSDK::USceneComponent
    {
    public:
        // Properties.
        bool bForcedState{}; // 0x218
        bool bHidesWithTiles{}; // 0x219
        bool bShouldAffectTileStreaming{}; // 0x21A
        bool bPauseTileStreaming{}; // 0x21B
        bool bSupportsDitheredLODTransition{}; // 0x21C
        uint8 padding_1[0x3]{}; // 0x21D
        int32 TileRenderingMaxLod{}; // 0x220
        float AdditionalBoundsRadius{}; // 0x224
        bool bPreventExteriorRendering{}; // 0x228
        bool bIgnoreShellVolumes{}; // 0x229
        bool bIsDoorPreloadVolume{}; // 0x22A
        bool bActiveWithFastTravelDoors{}; // 0x22B
        EVolumeLoadIdentifier VolumeLoadIdentifier{}; // 0x22C
        uint8 padding_2[0x2B]{}; // 0x22D

        // Functions.
        void SetForcedStateStatus(bool bForced)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingVolumeComponentBase:SetForcedStateStatus", 1)
            UE_COPY_PROPERTY_CUSTOM(bForced, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsStateForced()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingVolumeComponentBase:IsStateForced", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };
    #pragma pack(pop)


}
