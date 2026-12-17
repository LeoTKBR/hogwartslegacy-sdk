#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DecalComponent.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;
    class UMaterialInterface;

    // Super Size: 0x570
    // Size: 0x590 (unaligned: 0x588, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UDecalPointLightComponentBase : public WSDK::UDecalComponent
    {
    public:
        // Properties.
        UMaterialInterface* InverseSquaredDecalMaterial{}; // 0x568
        UMaterialInterface* FalloffExponentDecalMaterial{}; // 0x570
        UMaterialInstanceDynamic* DecalMID{}; // 0x578
        UMaterialInterface* DecalMIDParent{}; // 0x580

        // Functions.
        void UpdateDecal()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.DecalPointLightComponentBase:UpdateDecal", 0)
            UE_CALL_FUNCTION()
        }
        void SetInverseSquaredDecalMaterial(UMaterialInterface* NewInverseSquaredDecalMaterial)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.DecalPointLightComponentBase:SetInverseSquaredDecalMaterial", 8)
            UE_COPY_PROPERTY_CUSTOM(NewInverseSquaredDecalMaterial, UMaterialInterface*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFalloffExponentDecalMaterial(UMaterialInterface* NewFalloffExponentDecalMaterial)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.DecalPointLightComponentBase:SetFalloffExponentDecalMaterial", 8)
            UE_COPY_PROPERTY_CUSTOM(NewFalloffExponentDecalMaterial, UMaterialInterface*, 0x0)
            UE_CALL_FUNCTION()
        }
    };
    #pragma pack(pop)


}
