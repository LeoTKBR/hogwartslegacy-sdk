#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/EVolumeLoadIdentifier.hpp>

namespace WSDK
{
    class UAvaStreamingVolumeComponentBase;
    class USceneComponent;

    // Super Size: 0x248
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    class RC_UE4SS_SDK_API AAvaStreamingVolumeSet : public WSDK::AActor
    {
    public:
        // Properties.
        USceneComponent* SceneComponent{}; // 0x248
        bool bHidesWithTiles{}; // 0x250
        bool bShouldAffectTileStreaming{}; // 0x251
        bool bPauseTileStreaming{}; // 0x252
        uint8 padding_1[0x1]{}; // 0x253
        int32 TileRenderingMaxLod{}; // 0x254
        float AdditionalBoundsRadius{}; // 0x258
        bool bPreventExteriorRendering{}; // 0x25C
        bool bIgnoreShellVolumes{}; // 0x25D
        EVolumeLoadIdentifier VolumeLoadIdentifier{}; // 0x25E
        uint8 padding_2[0x9]{}; // 0x25F

        // Functions.
        void SetForcedStateStatus(bool bForced)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingVolumeSet:SetForcedStateStatus", 1)
            UE_COPY_PROPERTY_CUSTOM(bForced, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsStateForced()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingVolumeSet:IsStateForced", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        UAvaStreamingVolumeComponentBase* GetMaster()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingVolumeSet:GetMaster", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAvaStreamingVolumeComponentBase*, 0x0)
        }
    };


}
