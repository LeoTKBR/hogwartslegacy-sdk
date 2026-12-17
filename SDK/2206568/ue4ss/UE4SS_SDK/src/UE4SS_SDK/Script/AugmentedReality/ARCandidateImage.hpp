#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARCandidateImageOrientation.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x30
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UARCandidateImage : public WSDK::UDataAsset
    {
    public:
        // Properties.
        UTexture2D* CandidateTexture{}; // 0x30
        FString FriendlyName{}; // 0x38
        float Width{}; // 0x48
        float Height{}; // 0x4C
        EARCandidateImageOrientation Orientation{}; // 0x50
        uint8 padding_1[0x7]{}; // 0x51

        // Functions.
        float GetPhysicalWidth()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARCandidateImage:GetPhysicalWidth", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetPhysicalHeight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARCandidateImage:GetPhysicalHeight", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        EARCandidateImageOrientation GetOrientation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARCandidateImage:GetOrientation", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EARCandidateImageOrientation, 0x0)
        }
        FString GetFriendlyName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARCandidateImage:GetFriendlyName", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        UTexture2D* GetCandidateTexture()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARCandidateImage:GetCandidateTexture", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTexture2D*, 0x0)
        }
    };


}
