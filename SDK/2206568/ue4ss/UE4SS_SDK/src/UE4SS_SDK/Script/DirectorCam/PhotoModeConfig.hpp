#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DirectorCam/PhotoModeFrame.hpp>
#include <UE4SS_SDK/Script/DirectorCam/PhotoModeLogo.hpp>
#include <UE4SS_SDK/Script/DirectorCam/PhotoModePose.hpp>
#include <UE4SS_SDK/Script/DirectorCam/PhotoModePostProcessEntry.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhotoModeConfig : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TArray<FPhotoModePostProcessEntry> PostProcessFilters{}; // 0x30
        TArray<FPhotoModeFrame> Frames{}; // 0x40
        TArray<FPhotoModeLogo> Logos{}; // 0x50
        TArray<FPhotoModePose> MalePoses{}; // 0x60
        TArray<FPhotoModePose> FemalePoses{}; // 0x70

        // Functions.
    };


}
