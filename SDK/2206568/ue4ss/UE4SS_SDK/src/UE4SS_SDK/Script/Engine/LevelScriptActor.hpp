#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntVector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x250 (unaligned: 0x250, alignment: 0x8)
    class RC_UE4SS_SDK_API ALevelScriptActor : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 bInputEnabled : 1{}; // 0x248 (0x1)
        uint8 padding_1[0x7]{}; // 0x249

        // Functions.
        void WorldOriginLocationChanged(FIntVector OldOriginLocation, FIntVector NewOriginLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LevelScriptActor:WorldOriginLocationChanged", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, OldOriginLocation.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, OldOriginLocation.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, OldOriginLocation.Z, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NewOriginLocation.X, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NewOriginLocation.Y, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NewOriginLocation.Z, 0xC, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetCinematicMode(bool bCinematicMode, bool bHidePlayer, bool bAffectsHUD, bool bAffectsMovement, bool bAffectsTurning)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LevelScriptActor:SetCinematicMode", 5)
            UE_COPY_PROPERTY_CUSTOM(bCinematicMode, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bHidePlayer, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bAffectsHUD, bool, 0x2)
            UE_COPY_PROPERTY_CUSTOM(bAffectsMovement, bool, 0x3)
            UE_COPY_PROPERTY_CUSTOM(bAffectsTurning, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        bool RemoteEvent(FName EventName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LevelScriptActor:RemoteEvent", 9)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void LevelReset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LevelScriptActor:LevelReset", 0)
            UE_CALL_FUNCTION()
        }
    };


}
