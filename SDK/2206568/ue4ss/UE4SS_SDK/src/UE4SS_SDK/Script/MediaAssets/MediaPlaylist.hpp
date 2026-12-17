#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UMediaSource;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UMediaPlaylist : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<UMediaSource*> Items{}; // 0x28

        // Functions.
        bool Replace(int32 Index, UMediaSource* Replacement)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlaylist:Replace", 17)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Replacement, UMediaSource*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool RemoveAt(int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlaylist:RemoveAt", 5)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool Remove(UMediaSource* MediaSource)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlaylist:Remove", 9)
            UE_COPY_PROPERTY_CUSTOM(MediaSource, UMediaSource*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        int32 Num()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlaylist:Num", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void Insert(UMediaSource* MediaSource, int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlaylist:Insert", 12)
            UE_COPY_PROPERTY_CUSTOM(MediaSource, UMediaSource*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        UMediaSource* GetRandom(int32& OutIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlaylist:GetRandom", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutIndex, int32, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UMediaSource*, 0x8)
        }
        UMediaSource* GetPrevious(int32& InOutIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlaylist:GetPrevious", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutIndex, int32, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UMediaSource*, 0x8)
        }
        UMediaSource* GetNext(int32& InOutIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlaylist:GetNext", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutIndex, int32, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UMediaSource*, 0x8)
        }
        UMediaSource* Get(int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlaylist:Get", 16)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMediaSource*, 0x8)
        }
        bool AddUrl(FString& URL)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlaylist:AddUrl", 17)
            UE_COPY_PROPERTY_CUSTOM(URL, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool AddFile(FString& FilePath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlaylist:AddFile", 17)
            UE_COPY_PROPERTY_CUSTOM(FilePath, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool Add(UMediaSource* MediaSource)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlaylist:Add", 9)
            UE_COPY_PROPERTY_CUSTOM(MediaSource, UMediaSource*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
    };


}
