#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UDecalComponent;
    class UMaterialInstanceDynamic;
    class UMaterialInterface;

    // Super Size: 0x248
    // Size: 0x250 (unaligned: 0x250, alignment: 0x8)
    class RC_UE4SS_SDK_API ADecalActor : public WSDK::AActor
    {
    public:
        // Properties.
        UDecalComponent* Decal{}; // 0x248

        // Functions.
        void SetDecalMaterial(UMaterialInterface* NewDecalMaterial)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DecalActor:SetDecalMaterial", 8)
            UE_COPY_PROPERTY_CUSTOM(NewDecalMaterial, UMaterialInterface*, 0x0)
            UE_CALL_FUNCTION()
        }
        UMaterialInterface* GetDecalMaterial()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DecalActor:GetDecalMaterial", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialInterface*, 0x0)
        }
        UMaterialInstanceDynamic* CreateDynamicMaterialInstance()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DecalActor:CreateDynamicMaterialInstance", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialInstanceDynamic*, 0x0)
        }
    };


}
