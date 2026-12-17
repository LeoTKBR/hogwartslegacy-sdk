#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UUDSActivityManager;
    class UUDSEventQueuer;
    class UUDSFieldGuideManager;
    class UUDSIntentManager;
    class UUDSLocationManager;
    class UUDSMechanicManager;
    class UUDSStatManager;

    // Super Size: 0x28
    // Size: 0x2F8 (unaligned: 0x2F8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUDSManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x50]{}; // 0x28
        UUDSStatManager* UDSStatManager{}; // 0x78
        UUDSIntentManager* UDSIntentManager{}; // 0x80
        UUDSMechanicManager* UDSMechanicManager{}; // 0x88
        UUDSActivityManager* UDSActivityManager{}; // 0x90
        UUDSFieldGuideManager* UDSFieldGuideManager{}; // 0x98
        UUDSLocationManager* UDSLocationManager{}; // 0xA0
        UUDSEventQueuer* UDSEventQueuer{}; // 0xA8
        uint8 padding_2[0x248]{}; // 0xB0

        // Functions.
        void SyncUDSWithGameData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UDSManager:SyncUDSWithGameData", 0)
            UE_CALL_FUNCTION()
        }
        void ResetPlayerStateIfCurrentSaveDeleted(int32 DeletedCharacterId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UDSManager:ResetPlayerStateIfCurrentSaveDeleted", 4)
            UE_COPY_PROPERTY_CUSTOM(DeletedCharacterId, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreSyncUDSWithGameData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UDSManager:PreSyncUDSWithGameData", 0)
            UE_CALL_FUNCTION()
        }
        void InjectPlayerStateIntoSaveFile()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UDSManager:InjectPlayerStateIntoSaveFile", 0)
            UE_CALL_FUNCTION()
        }
    };


}
