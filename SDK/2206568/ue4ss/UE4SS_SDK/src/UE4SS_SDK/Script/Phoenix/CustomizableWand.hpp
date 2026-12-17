#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/Texture.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class USkeletalMesh;
    class UTexture;

    // Super Size: 0x248
    // Size: 0x248 (unaligned: 0x248, alignment: 0x8)
    class RC_UE4SS_SDK_API ACustomizableWand : public WSDK::AActor
    {
    public:
        // Properties.

        // Functions.
        void OnLODsLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CustomizableWand:OnLODsLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void ForceCurrentWandLODsToBeResident(USkeletalMesh* WandMesh, UTexture* WandD, UTexture* WandN, UTexture* WandMRO, UTexture* Handled, UTexture* HandleN, UTexture* HandleMRO)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CustomizableWand:ForceCurrentWandLODsToBeResident", 56)
            UE_COPY_PROPERTY_CUSTOM(WandMesh, USkeletalMesh*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(WandD, UTexture*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(WandN, UTexture*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(WandMRO, UTexture*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Handled, UTexture*, 0x20)
            UE_COPY_PROPERTY_CUSTOM(HandleN, UTexture*, 0x28)
            UE_COPY_PROPERTY_CUSTOM(HandleMRO, UTexture*, 0x30)
            UE_CALL_FUNCTION()
        }
        bool AsyncLoadTexture(TSoftObjectPtr<UTexture> SoftTexturePtr, FName TexParam, FScriptDelegate& Callback)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CustomizableWand:AsyncLoadTexture", 65)
            UE_COPY_PROPERTY_CUSTOM(SoftTexturePtr, TSoftObjectPtr<UTexture>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TexParam, FName, 0x28)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Callback, FScriptDelegate, 0x30)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x40)
        }
    };


}
