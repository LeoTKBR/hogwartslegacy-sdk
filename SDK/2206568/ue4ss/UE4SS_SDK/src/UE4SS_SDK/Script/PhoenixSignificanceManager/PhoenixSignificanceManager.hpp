#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/PhoenixSignificanceManager/ESignificanceBiasEnum.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class UBudgeter;
    class UObject;
    class UPhoenixSignificanceManager;

    // Super Size: 0x28
    // Size: 0x310 (unaligned: 0x310, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhoenixSignificanceManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0xC8]{}; // 0x28
        TArray<UBudgeter*> Budgeters{}; // 0xF0
        uint8 padding_2[0x210]{}; // 0x100

        // Functions.
        bool SetPaused(bool bInPaused)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhoenixSignificanceManager.PhoenixSignificanceManager:SetPaused", 2)
            UE_COPY_PROPERTY_CUSTOM(bInPaused, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool SetObjectSignficanceBias(UObject* Object, ESignificanceBiasEnum SignificanceBias)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhoenixSignificanceManager.PhoenixSignificanceManager:SetObjectSignficanceBias", 10)
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SignificanceBias, ESignificanceBiasEnum, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        void OnRegisteredActorDestroyed(AActor* DestroyedActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhoenixSignificanceManager.PhoenixSignificanceManager:OnRegisteredActorDestroyed", 8)
            UE_COPY_PROPERTY_CUSTOM(DestroyedActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        static UPhoenixSignificanceManager* GetSignificanceManager(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhoenixSignificanceManager.PhoenixSignificanceManager:GetSignificanceManager", 16)
            UE_SET_STATIC_SELF("/Script/PhoenixSignificanceManager.Default__PhoenixSignificanceManager")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPhoenixSignificanceManager*, 0x8)
        }
        float GetSignificance(UObject* Object)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhoenixSignificanceManager.PhoenixSignificanceManager:GetSignificance", 12)
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
    };


}
