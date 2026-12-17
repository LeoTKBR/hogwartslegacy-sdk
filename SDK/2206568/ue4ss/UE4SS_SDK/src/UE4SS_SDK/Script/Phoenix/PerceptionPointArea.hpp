#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UShapeComponent;

    // Super Size: 0x248
    // Size: 0x2C8 (unaligned: 0x2C8, alignment: 0x8)
    class RC_UE4SS_SDK_API APerceptionPointArea : public WSDK::AActor
    {
    public:
        // Properties.
        UShapeComponent* CollisionComponent{}; // 0x248
        TSet<TWeakObjectPtr<AActor>> EnteredList{}; // 0x250
        FMulticastScriptDelegate OnEnter{}; // 0x2A0
        FMulticastScriptDelegate OnExit{}; // 0x2B0
        uint8 padding_1[0x8]{}; // 0x2C0

        // Functions.
        void SetActive(bool bInActive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerceptionPointArea:SetActive", 1)
            UE_COPY_PROPERTY_CUSTOM(bInActive, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnEndOverlap(AActor* SelfActor, AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerceptionPointArea:OnEndOverlap", 16)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnBeginOverlap(AActor* SelfActor, AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerceptionPointArea:OnBeginOverlap", 16)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        bool GetActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerceptionPointArea:GetActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
