#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/FrozenData.hpp>
#include <UE4SS_SDK/Script/Phoenix/StateEffectComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x198
    // Size: 0x218 (unaligned: 0x218, alignment: 0x8)
    class RC_UE4SS_SDK_API UFrozenComponent : public WSDK::UStateEffectComponent
    {
    public:
        // Properties.
        bool bStartFrozen{}; // 0x198
        uint8 padding_1[0x3]{}; // 0x199
        float InitialDuration{}; // 0x19C
        FFrozenData FrozenData{}; // 0x1A0
        TArray<AActor*> FrozenActors{}; // 0x1D8
        uint8 padding_2[0x30]{}; // 0x1E8

        // Functions.
        void SetupDelegate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FrozenComponent:SetupDelegate", 0)
            UE_CALL_FUNCTION()
        }
        bool RemoveFrozenActor(AActor* OutFrozenActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FrozenComponent:RemoveFrozenActor", 9)
            UE_COPY_PROPERTY_CUSTOM(OutFrozenActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void OnBroken(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FrozenComponent:OnBroken", 8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearFrozenActors()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FrozenComponent:ClearFrozenActors", 0)
            UE_CALL_FUNCTION()
        }
        void AddToInstanceList(AActor* InInstigator, int32 InMaxObjectInstancesPerInstigator, int32 InMaxCharacterInstancesPerInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FrozenComponent:AddToInstanceList", 16)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InMaxObjectInstancesPerInstigator, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InMaxCharacterInstancesPerInstigator, int32, 0xC)
            UE_CALL_FUNCTION()
        }
        void AddFrozenActor(AActor* InFrozenActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FrozenComponent:AddFrozenActor", 8)
            UE_COPY_PROPERTY_CUSTOM(InFrozenActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
