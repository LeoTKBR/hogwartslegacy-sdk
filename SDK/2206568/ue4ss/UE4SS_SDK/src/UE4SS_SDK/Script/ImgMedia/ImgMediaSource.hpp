#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameRate.hpp>
#include <UE4SS_SDK/Script/Engine/DirectoryPath.hpp>
#include <UE4SS_SDK/Script/MediaAssets/BaseMediaSource.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x88
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UImgMediaSource : public WSDK::UBaseMediaSource
    {
    public:
        // Properties.
        bool IsPathRelativeToProjectRoot{}; // 0x88
        uint8 padding_1[0x3]{}; // 0x89
        FFrameRate FrameRateOverride{}; // 0x8C
        uint8 padding_2[0x4]{}; // 0x94
        FString ProxyOverride{}; // 0x98
        FDirectoryPath SequencePath{}; // 0xA8
        uint8 padding_3[0x10]{}; // 0xB8

        // Functions.
        void SetSequencePath(FString& Path)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ImgMedia.ImgMediaSource:SetSequencePath", 16)
            UE_COPY_PROPERTY_CUSTOM(Path, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMipLevelDistance(float Distance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ImgMedia.ImgMediaSource:SetMipLevelDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(Distance, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveTargetObject(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ImgMedia.ImgMediaSource:RemoveTargetObject", 8)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveGlobalCamera(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ImgMedia.ImgMediaSource:RemoveGlobalCamera", 8)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        FString GetSequencePath()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ImgMedia.ImgMediaSource:GetSequencePath", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        void GetProxies(TArray<FString>& OutProxies)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ImgMedia.ImgMediaSource:GetProxies", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutProxies, TArray<FString>, 0x0)
        }
        void AddTargetObject(AActor* InActor, float Width)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ImgMedia.ImgMediaSource:AddTargetObject", 12)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Width, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void AddGlobalCamera(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ImgMedia.ImgMediaSource:AddGlobalCamera", 8)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
