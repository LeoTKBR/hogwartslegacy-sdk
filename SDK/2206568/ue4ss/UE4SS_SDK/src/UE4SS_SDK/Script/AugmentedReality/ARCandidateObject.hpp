#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UARCandidateObject : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TArray<uint8> CandidateObjectData{}; // 0x30
        FString FriendlyName{}; // 0x40
        FBox BoundingBox{}; // 0x50
        uint8 padding_1[0x4]{}; // 0x6C

        // Functions.
        void SetFriendlyName(FString& NewName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARCandidateObject:SetFriendlyName", 16)
            UE_COPY_PROPERTY_CUSTOM(NewName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCandidateObjectData(TArray<uint8>& InCandidateObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARCandidateObject:SetCandidateObjectData", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InCandidateObject, TArray<uint8>, 0x0)
        }
        void SetBoundingBox(FBox& InBoundingBox)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARCandidateObject:SetBoundingBox", 28)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InBoundingBox, FBox, 0x0)
        }
        FString GetFriendlyName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARCandidateObject:GetFriendlyName", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        TArray<uint8> GetCandidateObjectData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARCandidateObject:GetCandidateObjectData", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<uint8>, 0x0)
        }
        FBox GetBoundingBox()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARCandidateObject:GetBoundingBox", 28)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FBox, 0x0)
        }
    };


}
