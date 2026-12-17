#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x250 (unaligned: 0x250, alignment: 0x8)
    class RC_UE4SS_SDK_API ALadder : public WSDK::AActor
    {
    public:
        // Properties.
        bool bPlayerClimbingEnabled{}; // 0x248
        bool bPlayerMountTopEnabled{}; // 0x249
        uint8 padding_1[0x6]{}; // 0x24A

        // Functions.
        float GetMeshHeight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Ladder:GetMeshHeight", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetLadderTopZ()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Ladder:GetLadderTopZ", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        int32 GetLadderHeight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Ladder:GetLadderHeight", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        float GetLadderBottomZ()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Ladder:GetLadderBottomZ", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void EnablePlayerMountTop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Ladder:EnablePlayerMountTop", 0)
            UE_CALL_FUNCTION()
        }
        void EnablePlayerClimbing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Ladder:EnablePlayerClimbing", 0)
            UE_CALL_FUNCTION()
        }
        void DisablePlayerMountTop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Ladder:DisablePlayerMountTop", 0)
            UE_CALL_FUNCTION()
        }
        void DisablePlayerClimbing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Ladder:DisablePlayerClimbing", 0)
            UE_CALL_FUNCTION()
        }
        bool CanPlayerClimbLadder()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Ladder:CanPlayerClimbLadder", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
