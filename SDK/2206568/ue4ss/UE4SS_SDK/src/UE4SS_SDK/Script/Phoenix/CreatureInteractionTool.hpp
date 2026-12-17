#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ETargetSpeedMode.hpp>
#include <UE4SS_SDK/Script/Phoenix/InventoryItemTool.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class ABiped_Player;
    class ACreature_Character;

    // Super Size: 0x430
    // Size: 0x450 (unaligned: 0x450, alignment: 0x8)
    class RC_UE4SS_SDK_API ACreatureInteractionTool : public WSDK::AInventoryItemTool
    {
    public:
        // Properties.
        ACreature_Character* TargetCreature{}; // 0x430
        ABiped_Player* Player{}; // 0x438
        TEnumAsByte<ETargetSpeedMode::Type> InteractingSpeedMode{}; // 0x440
        uint8 padding_1[0x3]{}; // 0x441
        float InteractRange{}; // 0x444
        uint8 padding_2[0x8]{}; // 0x448

        // Functions.
        void RequestInteractionEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureInteractionTool:RequestInteractionEnd", 0)
            UE_CALL_FUNCTION()
        }
        void RemoveLookAtTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureInteractionTool:RemoveLookAtTarget", 0)
            UE_CALL_FUNCTION()
        }
        void RemoveFaceTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureInteractionTool:RemoveFaceTarget", 0)
            UE_CALL_FUNCTION()
        }
        void OnTickInteraction(float DeltaSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureInteractionTool:OnTickInteraction", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnInteractionStarted()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureInteractionTool:OnInteractionStarted", 0)
            UE_CALL_FUNCTION()
        }
        void OnInteractionEndRequested()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureInteractionTool:OnInteractionEndRequested", 0)
            UE_CALL_FUNCTION()
        }
        void OnInteractionEnded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureInteractionTool:OnInteractionEnded", 0)
            UE_CALL_FUNCTION()
        }
        bool GetInteractionEndRequested()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureInteractionTool:GetInteractionEndRequested", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void EnableInteractionCamera()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureInteractionTool:EnableInteractionCamera", 0)
            UE_CALL_FUNCTION()
        }
        void DisableInteractionCamera()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureInteractionTool:DisableInteractionCamera", 0)
            UE_CALL_FUNCTION()
        }
        void AllowInteractionEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureInteractionTool:AllowInteractionEnd", 0)
            UE_CALL_FUNCTION()
        }
        void AddLookAtTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureInteractionTool:AddLookAtTarget", 0)
            UE_CALL_FUNCTION()
        }
        void AddFaceTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureInteractionTool:AddFaceTarget", 0)
            UE_CALL_FUNCTION()
        }
    };


}
