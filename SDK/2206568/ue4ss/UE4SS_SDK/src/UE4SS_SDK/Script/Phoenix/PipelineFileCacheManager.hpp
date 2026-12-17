#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UPipelineFileCacheManager;

    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UPipelineFileCacheManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28

        // Functions.
        void ResumeBatching(bool bLoadInBackground)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PipelineFileCacheManager:ResumeBatching", 1)
            UE_COPY_PROPERTY_CUSTOM(bLoadInBackground, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void PauseBatching()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PipelineFileCacheManager:PauseBatching", 0)
            UE_CALL_FUNCTION()
        }
        bool IsPrecachingEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PipelineFileCacheManager:IsPrecachingEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPipelioneFileCacheManagerEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PipelineFileCacheManager:IsPipelioneFileCacheManagerEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsBatchingPaused()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PipelineFileCacheManager:IsBatchingPaused", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static UPipelineFileCacheManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PipelineFileCacheManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PipelineFileCacheManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPipelineFileCacheManager*, 0x0)
        }
    };


}
