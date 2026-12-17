#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MediaAssets/BaseMediaSource.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UFileMediaSource : public WSDK::UBaseMediaSource
    {
    public:
        // Properties.
        FString FilePath{}; // 0x88
        FString FilePathAlternative{}; // 0x98
        bool PrecacheFile{}; // 0xA8
        uint8 padding_1[0x27]{}; // 0xA9

        // Functions.
        void SetFilePath(FString& Path)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.FileMediaSource:SetFilePath", 16)
            UE_COPY_PROPERTY_CUSTOM(Path, FString, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
