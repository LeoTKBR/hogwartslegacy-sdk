#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/PerceptionPoint.hpp>

namespace WSDK
{
    class APerceptionPointArea;

    // Super Size: 0x360
    // Size: 0x360 (unaligned: 0x360, alignment: 0x8)
    class RC_UE4SS_SDK_API AEnemy_PerceptionPoint : public WSDK::APerceptionPoint
    {
    public:
        // Properties.

        // Functions.
        void RemovePerceiveVolume(APerceptionPointArea* InAreaPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_PerceptionPoint:RemovePerceiveVolume", 8)
            UE_COPY_PROPERTY_CUSTOM(InAreaPtr, APerceptionPointArea*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveLoseVolume(APerceptionPointArea* InAreaPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_PerceptionPoint:RemoveLoseVolume", 8)
            UE_COPY_PROPERTY_CUSTOM(InAreaPtr, APerceptionPointArea*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveForceVolume(APerceptionPointArea* InAreaPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_PerceptionPoint:RemoveForceVolume", 8)
            UE_COPY_PROPERTY_CUSTOM(InAreaPtr, APerceptionPointArea*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveExcludeVolume(APerceptionPointArea* InAreaPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_PerceptionPoint:RemoveExcludeVolume", 8)
            UE_COPY_PROPERTY_CUSTOM(InAreaPtr, APerceptionPointArea*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddPerceiveVolume(APerceptionPointArea* InAreaPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_PerceptionPoint:AddPerceiveVolume", 8)
            UE_COPY_PROPERTY_CUSTOM(InAreaPtr, APerceptionPointArea*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddLoseVolume(APerceptionPointArea* InAreaPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_PerceptionPoint:AddLoseVolume", 8)
            UE_COPY_PROPERTY_CUSTOM(InAreaPtr, APerceptionPointArea*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddForceVolume(APerceptionPointArea* InAreaPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_PerceptionPoint:AddForceVolume", 8)
            UE_COPY_PROPERTY_CUSTOM(InAreaPtr, APerceptionPointArea*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddExcludeVolume(APerceptionPointArea* InAreaPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_PerceptionPoint:AddExcludeVolume", 8)
            UE_COPY_PROPERTY_CUSTOM(InAreaPtr, APerceptionPointArea*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
