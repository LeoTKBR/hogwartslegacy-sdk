#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/EStreamingPlaceholderPriority.hpp>
#include <UE4SS_SDK/Script/Phoenix/ETransfigurationInitialColor.hpp>
#include <UE4SS_SDK/Script/Phoenix/StreamingPlaceholderBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x260
    // Size: 0x4C0 (unaligned: 0x4C0, alignment: 0x8)
    class RC_UE4SS_SDK_API ATransfigurationPlaceholder : public WSDK::AStreamingPlaceholderBase
    {
    public:
        // Properties.
        FDbSingleColumnInfo ObjectCategory{}; // 0x260
        FDbSingleColumnInfo ObjectID{}; // 0x2E8
        FDbSingleColumnInfo ExpansionID{}; // 0x370
        FDbSingleColumnInfo ExpandedObjectCategory{}; // 0x3F8
        ETransfigurationInitialColor InitialColor{}; // 0x480
        uint8 padding_1[0x7]{}; // 0x481
        FString IdentifyingName{}; // 0x488
        bool bOverride_StreamingPriority{}; // 0x498
        EStreamingPlaceholderPriority StreamingPriority{}; // 0x499
        uint8 padding_2[0x2]{}; // 0x49A
        uint32 UID{}; // 0x49C
        int32 SignedUID{}; // 0x4A0
        uint8 padding_3[0x4]{}; // 0x4A4
        AActor* SpawnedActor{}; // 0x4A8
        uint8 padding_4[0x10]{}; // 0x4B0

        // Functions.
    };


}
