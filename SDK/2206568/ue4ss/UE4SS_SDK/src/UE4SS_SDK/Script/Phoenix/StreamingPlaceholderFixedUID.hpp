#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/SpawnSelectInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/StreamingPlaceholderBase.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x260
    // Size: 0x2F0 (unaligned: 0x2F0, alignment: 0x8)
    class RC_UE4SS_SDK_API AStreamingPlaceholderFixedUID : public WSDK::AStreamingPlaceholderBase
    {
    public:
        // Properties.
        FSpawnSelectInfo DbIdInfo{}; // 0x260
        uint32 UID{}; // 0x2E0
        uint8 padding_1[0x4]{}; // 0x2E4
        AActor* SpawnedActor{}; // 0x2E8

        // Functions.
        AActor* GetSpawnedActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StreamingPlaceholderFixedUID:GetSpawnedActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
    };


}
