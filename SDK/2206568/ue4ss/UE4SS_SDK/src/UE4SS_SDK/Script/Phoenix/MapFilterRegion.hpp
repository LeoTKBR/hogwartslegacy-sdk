#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DecalActor.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UTexture2D;

    // Super Size: 0x250
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API AMapFilterRegion : public WSDK::ADecalActor
    {
    public:
        // Properties.
        UMaterialInterface* Material{}; // 0x250
        uint8 padding_1[0x18]{}; // 0x258

        // Functions.
        void SetTexture(UTexture2D* inTexture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapFilterRegion:SetTexture", 8)
            UE_COPY_PROPERTY_CUSTOM(inTexture, UTexture2D*, 0x0)
            UE_CALL_FUNCTION()
        }
        FString GetName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapFilterRegion:GetName", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
    };


}
