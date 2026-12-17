#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/OdcObstacleData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UActorComponent;

    // Super Size: 0x220
    // Size: 0x260 (unaligned: 0x260, alignment: 0x10)
    class RC_UE4SS_SDK_API UOdcObstacleComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        FOdcObstacleData ObstacleData{}; // 0x218
        bool bExcludeIfParentHasAuthoredObstacle{}; // 0x240
        uint8 padding_1[0x1F]{}; // 0x241

        // Functions.
        void SetFlag(FName FlagName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OdysseyRuntime.OdcObstacleComponent:SetFlag", 8)
            UE_COPY_PROPERTY_CUSTOM(FlagName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearFlag(FName FlagName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OdysseyRuntime.OdcObstacleComponent:ClearFlag", 8)
            UE_COPY_PROPERTY_CUSTOM(FlagName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddComponentObstaclesBP(TArray<UActorComponent*> IncludeComponents, bool RemoveUnknownObstacles)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OdysseyRuntime.OdcObstacleComponent:AddComponentObstaclesBP", 17)
            UE_COPY_PROPERTY_CUSTOM(IncludeComponents, TArray<UActorComponent*>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RemoveUnknownObstacles, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void AddActorComponentObstaclesBP(bool RemoveUnknownObstacles, TArray<UActorComponent*> ExcludeComponents)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OdysseyRuntime.OdcObstacleComponent:AddActorComponentObstaclesBP", 24)
            UE_COPY_PROPERTY_CUSTOM(RemoveUnknownObstacles, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ExcludeComponents, TArray<UActorComponent*>, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
