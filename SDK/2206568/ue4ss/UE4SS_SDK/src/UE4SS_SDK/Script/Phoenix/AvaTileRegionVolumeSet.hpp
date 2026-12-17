#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/World.hpp>
#include <UE4SS_SDK/Script/Phoenix/AvaStreamingVolumeSet.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UWorld;

    // Super Size: 0x268
    // Size: 0x2B0 (unaligned: 0x2B0, alignment: 0x8)
    class RC_UE4SS_SDK_API AAvaTileRegionVolumeSet : public WSDK::AAvaStreamingVolumeSet
    {
    public:
        // Properties.
        uint8 UnloadCO_ : 1{}; // 0x268 (0x1)
        uint8 UnloadFO_ : 1{}; // 0x268 (0x2)
        uint8 UnloadHN_ : 1{}; // 0x268 (0x4)
        uint8 UnloadHS_ : 1{}; // 0x268 (0x8)
        uint8 UnloadSW_ : 1{}; // 0x268 (0x10)
        uint8 UnloadTU_ : 1{}; // 0x268 (0x20)
        uint8 padding_1 : 1{}; // 0x268 (0x40)
        uint8 padding_2 : 1{}; // 0x268 (0x80)
        uint8 padding_3[0x7]{}; // 0x269
        TArray<TSoftObjectPtr<UWorld>> TilesToForceLoad{}; // 0x270
        TArray<TSoftObjectPtr<UWorld>> TilesToForceUnload{}; // 0x280
        TArray<TSoftObjectPtr<UWorld>> TilesToForceHide{}; // 0x290
        TArray<TSoftObjectPtr<UWorld>> TilesToOnlyLoad{}; // 0x2A0

        // Functions.
        void ForceDeactivate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaTileRegionVolumeSet:ForceDeactivate", 0)
            UE_CALL_FUNCTION()
        }
        void ForceActivate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaTileRegionVolumeSet:ForceActivate", 0)
            UE_CALL_FUNCTION()
        }
    };


}
