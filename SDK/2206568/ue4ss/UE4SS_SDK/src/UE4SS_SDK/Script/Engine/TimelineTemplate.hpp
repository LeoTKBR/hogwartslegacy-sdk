#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/BPVariableMetaDataEntry.hpp>
#include <UE4SS_SDK/Script/Engine/ETickingGroup.hpp>
#include <UE4SS_SDK/Script/Engine/ETimelineLengthMode.hpp>
#include <UE4SS_SDK/Script/Engine/TTEventTrack.hpp>
#include <UE4SS_SDK/Script/Engine/TTFloatTrack.hpp>
#include <UE4SS_SDK/Script/Engine/TTLinearColorTrack.hpp>
#include <UE4SS_SDK/Script/Engine/TTVectorTrack.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimelineTemplate : public RC::Unreal::UObject
    {
    public:
        // Properties.
        float TimelineLength{}; // 0x28
        TEnumAsByte<ETimelineLengthMode> LengthMode{}; // 0x2C
        uint8 bAutoPlay : 1{}; // 0x2D (0x1)
        uint8 bLoop : 1{}; // 0x2D (0x2)
        uint8 bReplicated : 1{}; // 0x2D (0x4)
        uint8 bIgnoreTimeDilation : 1{}; // 0x2D (0x8)
        uint8 padding_1 : 1{}; // 0x2D (0x10)
        uint8 padding_2 : 1{}; // 0x2D (0x20)
        uint8 padding_3 : 1{}; // 0x2D (0x40)
        uint8 padding_4 : 1{}; // 0x2D (0x80)
        uint8 padding_5[0x2]{}; // 0x2E
        TArray<FTTEventTrack> EventTracks{}; // 0x30
        TArray<FTTFloatTrack> FloatTracks{}; // 0x40
        TArray<FTTVectorTrack> VectorTracks{}; // 0x50
        TArray<FTTLinearColorTrack> LinearColorTracks{}; // 0x60
        TArray<FBPVariableMetaDataEntry> MetaDataArray{}; // 0x70
        FGuid TimelineGuid{}; // 0x80
        TEnumAsByte<ETickingGroup> TimelineTickGroup{}; // 0x90
        uint8 padding_6[0x3]{}; // 0x91
        FName VariableName{}; // 0x94
        FName DirectionPropertyName{}; // 0x9C
        FName UpdateFunctionName{}; // 0xA4
        FName FinishedFunctionName{}; // 0xAC
        uint8 padding_7[0x4]{}; // 0xB4

        // Functions.
    };


}
