#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Phoenix/AvaStreamingVolumeSet.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UObject;

    // Super Size: 0x268
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x8)
    class RC_UE4SS_SDK_API AAvaAssetStreamingVolumeSet : public WSDK::AAvaStreamingVolumeSet
    {
    public:
        // Properties.
        TArray<TSoftObjectPtr<UObject>> AssetsToStream{}; // 0x268
        uint8 padding_1[0x20]{}; // 0x278
        AActor* AssetOwner{}; // 0x298

        // Functions.
        void SetAssetOwner(AActor* NewOwner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAssetStreamingVolumeSet:SetAssetOwner", 8)
            UE_COPY_PROPERTY_CUSTOM(NewOwner, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        TArray<FTransform> GetAssetTransforms()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAssetStreamingVolumeSet:GetAssetTransforms", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FTransform>, 0x0)
        }
        TArray<TSoftObjectPtr<UObject>> GetAssetsToStream()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAssetStreamingVolumeSet:GetAssetsToStream", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<TSoftObjectPtr<UObject>>, 0x0)
        }
        AActor* GetAssetOwner()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAssetStreamingVolumeSet:GetAssetOwner", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
    };


}
