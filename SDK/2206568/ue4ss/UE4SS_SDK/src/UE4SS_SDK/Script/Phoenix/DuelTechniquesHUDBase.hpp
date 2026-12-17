#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/DuelTechnique_UIData.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x2E8
    // Size: 0x300 (unaligned: 0x300, alignment: 0x8)
    class RC_UE4SS_SDK_API UDuelTechniquesHUDBase : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x2E8

        // Functions.
        void OnTimedTechniqueUpdated(FName TechniqueID, FText& TimeStr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DuelTechniquesHUDBase:OnTimedTechniqueUpdated", 32)
            UE_COPY_PROPERTY_CUSTOM(TechniqueID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TimeStr, FText, 0x8)
        }
        void OnDuelTechniqueUpdatedByID(FName TechniqueID, int32 NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DuelTechniquesHUDBase:OnDuelTechniqueUpdatedByID", 12)
            UE_COPY_PROPERTY_CUSTOM(TechniqueID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewValue, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnDuelTechniquesInitialized(TArray<FDuelTechnique_UIData>& TechniqueUIData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DuelTechniquesHUDBase:OnDuelTechniquesInitialized", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TechniqueUIData, TArray<FDuelTechnique_UIData>, 0x0)
        }
        void OnDuelTechniquesDone()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DuelTechniquesHUDBase:OnDuelTechniquesDone", 0)
            UE_CALL_FUNCTION()
        }
        void OnDuelTechniqueProgressFailedByID(FName TechniqueID, bool IsNew)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DuelTechniquesHUDBase:OnDuelTechniqueProgressFailedByID", 9)
            UE_COPY_PROPERTY_CUSTOM(TechniqueID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsNew, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnDuelTechniqueProgressCompletedByID(FName TechniqueID, bool IsNew)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DuelTechniquesHUDBase:OnDuelTechniqueProgressCompletedByID", 9)
            UE_COPY_PROPERTY_CUSTOM(TechniqueID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsNew, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void HideUITimerExpired()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DuelTechniquesHUDBase:HideUITimerExpired", 0)
            UE_CALL_FUNCTION()
        }
    };


}
