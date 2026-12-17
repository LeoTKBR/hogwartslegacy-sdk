#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionResponse.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UMaterialParameterCollection;
    class UMaterialSwapComponent;
    class UNiagaraComponent;
    class UObject;
    class USceneComponent;

    // Super Size: 0x248
    // Size: 0x338 (unaligned: 0x338, alignment: 0x8)
    class RC_UE4SS_SDK_API AAncientGate : public WSDK::AActor
    {
    public:
        // Properties.
        USceneComponent* m_CurrentLeft{}; // 0x248
        USceneComponent* m_CurrentRight{}; // 0x250
        UMaterialParameterCollection* m_Collection{}; // 0x258
        uint8 padding_1[0xD8]{}; // 0x260

        // Functions.
        void UpdateBaseFog_C(UObject* World, TArray<UNiagaraComponent*> RedBaseFogs, TArray<UNiagaraComponent*> BlueBaseFogs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientGate:UpdateBaseFog_C", 40)
            UE_COPY_PROPERTY_CUSTOM(World, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RedBaseFogs, TArray<UNiagaraComponent*>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(BlueBaseFogs, TArray<UNiagaraComponent*>, 0x18)
            UE_CALL_FUNCTION()
        }
        void SimpleCollisionToggle(bool IsRed, TArray<AActor*> RedTargets, TArray<AActor*> BlueTargets, TMap<AActor*, bool> PassThruCheck)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientGate:SimpleCollisionToggle", 120)
            UE_COPY_PROPERTY_CUSTOM(IsRed, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RedTargets, TArray<AActor*>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(BlueTargets, TArray<AActor*>, 0x18)
            UE_COPY_PROPERTY_CUSTOM(PassThruCheck, TMap<AActor*, bool>, 0x28)
            UE_CALL_FUNCTION()
        }
        void SetScalarParameterOnAll(TArray<UMaterialSwapComponent*> Mats, FName ParameterName, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientGate:SetScalarParameterOnAll", 28)
            UE_COPY_PROPERTY_CUSTOM(Mats, TArray<UMaterialSwapComponent*>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x18)
            UE_CALL_FUNCTION()
        }
        void SetMaterialParamsThroughGate(UObject* World, UMaterialParameterCollection* Collection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientGate:SetMaterialParamsThroughGate", 16)
            UE_COPY_PROPERTY_CUSTOM(World, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Collection, UMaterialParameterCollection*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetCollision_C(AActor* Actor, TEnumAsByte<ECollisionResponse> Response, TMap<AActor*, bool> PassThruCheck)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientGate:SetCollision_C", 96)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Response, TEnumAsByte<ECollisionResponse>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(PassThruCheck, TMap<AActor*, bool>, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetAllCollisions(TArray<AActor*> i_RedTarget, TArray<AActor*> i_BlueTarget, TMap<AActor*, bool> i_PassThroughCheck, bool bIsRed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientGate:SetAllCollisions", 113)
            UE_COPY_PROPERTY_CUSTOM(i_RedTarget, TArray<AActor*>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(i_BlueTarget, TArray<AActor*>, 0x10)
            UE_COPY_PROPERTY_CUSTOM(i_PassThroughCheck, TMap<AActor*, bool>, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bIsRed, bool, 0x70)
            UE_CALL_FUNCTION()
        }
        void SetActorCollision(AActor* i_Actor, TEnumAsByte<ECollisionResponse> i_Response, TMap<AActor*, bool> i_PassThroughCheck)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientGate:SetActorCollision", 96)
            UE_COPY_PROPERTY_CUSTOM(i_Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(i_Response, TEnumAsByte<ECollisionResponse>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(i_PassThroughCheck, TMap<AActor*, bool>, 0x10)
            UE_CALL_FUNCTION()
        }
        void Rotating()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientGate:Rotating", 0)
            UE_CALL_FUNCTION()
        }
        void Recall(AActor* Who, AActor* Pedestal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientGate:Recall", 16)
            UE_COPY_PROPERTY_CUSTOM(Who, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Pedestal, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void MaterialSetup(TArray<AActor*>& i_Target, TMap<UMaterialSwapComponent*, AActor*>& i_Materials, FLinearColor& i_Color)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientGate:MaterialSetup", 112)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(i_Target, TArray<AActor*>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(i_Materials, UE_WITH_OUTER(TMap, UMaterialSwapComponent*, AActor*), 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(i_Color, FLinearColor, 0x60)
        }
        void MaterialCutoutFlip(TMap<UMaterialSwapComponent*, AActor*> i_RedMaterials, TMap<UMaterialSwapComponent*, AActor*> i_BlueMaterials, UMaterialParameterCollection* i_Collection, bool bIsRedSide)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientGate:MaterialCutoutFlip", 169)
            UE_COPY_PROPERTY_CUSTOM(i_RedMaterials, TMap<UMaterialSwapComponent*, AActor*>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(i_BlueMaterials, TMap<UMaterialSwapComponent*, AActor*>, 0x50)
            UE_COPY_PROPERTY_CUSTOM(i_Collection, UMaterialParameterCollection*, 0xA0)
            UE_COPY_PROPERTY_CUSTOM(bIsRedSide, bool, 0xA8)
            UE_CALL_FUNCTION()
        }
        bool LookingAtGate(UObject* World)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientGate:LookingAtGate", 9)
            UE_COPY_PROPERTY_CUSTOM(World, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void InitialMaterialSetup(TArray<AActor*> i_RedTarget, TArray<AActor*> i_BlueTarget, TMap<UMaterialSwapComponent*, AActor*>& i_RedMaterials, TMap<UMaterialSwapComponent*, AActor*>& i_BlueMaterials, FLinearColor i_RedColor, FLinearColor i_BlueColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientGate:InitialMaterialSetup", 224)
            UE_COPY_PROPERTY_CUSTOM(i_RedTarget, TArray<AActor*>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(i_BlueTarget, TArray<AActor*>, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, i_RedColor.R, 0xC0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, i_RedColor.G, 0xC0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, i_RedColor.b, 0xC0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, i_RedColor.A, 0xC0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, i_BlueColor.R, 0xD0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, i_BlueColor.G, 0xD0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, i_BlueColor.b, 0xD0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, i_BlueColor.A, 0xD0, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(i_RedMaterials, UE_WITH_OUTER(TMap, UMaterialSwapComponent*, AActor*), 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(i_BlueMaterials, UE_WITH_OUTER(TMap, UMaterialSwapComponent*, AActor*), 0x70)
        }
        void GetPropertiesForTick(TMap<AActor*, bool>& PassThroughCheck, TArray<UNiagaraComponent*>& RedBaseFogs, TArray<UNiagaraComponent*>& BlueBaseFogs, TMap<UMaterialSwapComponent*, AActor*>& BlueMats, TMap<UMaterialSwapComponent*, AActor*>& RedMats, TArray<AActor*>& RedTargets, TArray<AActor*>& BlueTargets)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientGate:GetPropertiesForTick", 304)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PassThroughCheck, UE_WITH_OUTER(TMap, AActor*, bool), 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(RedBaseFogs, TArray<UNiagaraComponent*>, 0x50)
            UE_COPY_OUT_PROPERTY_CUSTOM(BlueBaseFogs, TArray<UNiagaraComponent*>, 0x60)
            UE_COPY_OUT_PROPERTY_CUSTOM(BlueMats, UE_WITH_OUTER(TMap, UMaterialSwapComponent*, AActor*), 0x70)
            UE_COPY_OUT_PROPERTY_CUSTOM(RedMats, UE_WITH_OUTER(TMap, UMaterialSwapComponent*, AActor*), 0xC0)
            UE_COPY_OUT_PROPERTY_CUSTOM(RedTargets, TArray<AActor*>, 0x110)
            UE_COPY_OUT_PROPERTY_CUSTOM(BlueTargets, TArray<AActor*>, 0x120)
        }
        void FacingAwayMaterialChange(bool IsRed, TMap<UMaterialSwapComponent*, AActor*> BlueMats, TMap<UMaterialSwapComponent*, AActor*> RedMats)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientGate:FacingAwayMaterialChange", 168)
            UE_COPY_PROPERTY_CUSTOM(IsRed, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BlueMats, TMap<UMaterialSwapComponent*, AActor*>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(RedMats, TMap<UMaterialSwapComponent*, AActor*>, 0x58)
            UE_CALL_FUNCTION()
        }
        void FacingAtMaterialChange(TMap<UMaterialSwapComponent*, AActor*> BlueMats, TMap<UMaterialSwapComponent*, AActor*> RedMats)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientGate:FacingAtMaterialChange", 160)
            UE_COPY_PROPERTY_CUSTOM(BlueMats, TMap<UMaterialSwapComponent*, AActor*>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RedMats, TMap<UMaterialSwapComponent*, AActor*>, 0x50)
            UE_CALL_FUNCTION()
        }
        bool COLThroughGate(UObject* World, bool Dir, AActor* Current)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientGate:COLThroughGate", 25)
            UE_COPY_PROPERTY_CUSTOM(World, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Dir, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Current, AActor*, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        bool COLDirectionParse(UObject* World, bool Dir)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientGate:COLDirectionParse", 10)
            UE_COPY_PROPERTY_CUSTOM(World, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Dir, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        void COLCheck_C(UObject* World, TArray<AActor*> Primary, bool Dir, TArray<AActor*> Secondary, int32 TickCount, TMap<AActor*, bool> PassThruCheck)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientGate:COLCheck_C", 136)
            UE_COPY_PROPERTY_CUSTOM(World, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Primary, TArray<AActor*>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Dir, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Secondary, TArray<AActor*>, 0x20)
            UE_COPY_PROPERTY_CUSTOM(TickCount, int32, 0x30)
            UE_COPY_PROPERTY_CUSTOM(PassThruCheck, TMap<AActor*, bool>, 0x38)
            UE_CALL_FUNCTION()
        }
        void AncientGateSetup(USceneComponent* i_ArrowComponent, USceneComponent* i_LeftPoint, USceneComponent* i_RightPoint, FLinearColor i_RedColor, FLinearColor i_BlueColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientGate:AncientGateSetup", 56)
            UE_COPY_PROPERTY_CUSTOM(i_ArrowComponent, USceneComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(i_LeftPoint, USceneComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(i_RightPoint, USceneComponent*, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, i_RedColor.R, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, i_RedColor.G, 0x18, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, i_RedColor.b, 0x18, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, i_RedColor.A, 0x18, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, i_BlueColor.R, 0x28, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, i_BlueColor.G, 0x28, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, i_BlueColor.b, 0x28, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, i_BlueColor.A, 0x28, 0xC)
            UE_CALL_FUNCTION()
        }
    };


}
