#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyAIState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPathNodeSpeed.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class AActor;
    class APathNode;

    // Super Size: 0x248
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API APathNode : public WSDK::AActor
    {
    public:
        // Properties.
        TArray<APathNode*> m_nextArray{}; // 0x248
        float m_waitTime{}; // 0x258
        float m_threshold{}; // 0x25C
        float m_arrivalTimeout{}; // 0x260
        EEnemyAIState m_nextAction{}; // 0x264
        bool m_onArrivalEnablePerception{}; // 0x265
        bool m_applyPathSpeed{}; // 0x266
        EPathNodeSpeed m_selectedSpeed{}; // 0x267
        float m_pathSpeed{}; // 0x268
        bool m_airPathNode{}; // 0x26C
        uint8 padding_1[0x3]{}; // 0x26D
        float m_airPathSpeedMultiplyer{}; // 0x270
        bool m_perchPathNode{}; // 0x274
        uint8 padding_2[0x3]{}; // 0x275
        FMulticastScriptDelegate m_arrivedDelegate{}; // 0x278

        // Functions.
        float GetArrivalTimeout()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNode:GetArrivalTimeout", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void BroadcastArrived(AActor* pActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNode:BroadcastArrived", 8)
            UE_COPY_PROPERTY_CUSTOM(pActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Arrived()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNode:Arrived", 0)
            UE_CALL_FUNCTION()
        }
    };


}
