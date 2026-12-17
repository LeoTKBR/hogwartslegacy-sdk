#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/ETrackActiveCondition.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UInterpTrack;
    class UInterpTrackInst;

    // Super Size: 0x28
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UInterpTrack : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x28
        TArray<UInterpTrack*> SubTracks{}; // 0x38
        TSubclassOf<UInterpTrackInst> TrackInstClass{}; // 0x48
        TEnumAsByte<ETrackActiveCondition> ActiveCondition{}; // 0x50
        uint8 padding_2[0x7]{}; // 0x51
        FString TrackTitle{}; // 0x58
        uint8 bOnePerGroup : 1{}; // 0x68 (0x1)
        uint8 bDirGroupOnly : 1{}; // 0x68 (0x2)
        uint8 bDisableTrack : 1{}; // 0x68 (0x4)
        uint8 bIsSelected : 1{}; // 0x68 (0x8)
        uint8 bIsAnimControlTrack : 1{}; // 0x68 (0x10)
        uint8 bSubTrackOnly : 1{}; // 0x68 (0x20)
        uint8 bVisible : 1{}; // 0x68 (0x40)
        uint8 bIsRecording : 1{}; // 0x68 (0x80)
        uint8 padding_3[0x7]{}; // 0x69

        // Functions.
    };


}
