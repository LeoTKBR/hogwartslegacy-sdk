#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EInventoryObjectSpawnType.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldObject.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAkAudioEvent;

    // Super Size: 0x2B0
    // Size: 0x330 (unaligned: 0x330, alignment: 0x8)
    class RC_UE4SS_SDK_API AInventoryObject : public WSDK::AWorldObject
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x2B0
        int32 UnitCount{}; // 0x2D0
        bool IsStolen{}; // 0x2D4
        bool IsUnique{}; // 0x2D5
        uint8 padding_2[0x2]{}; // 0x2D6
        FName Variation{}; // 0x2D8
        int64 RespawnTime{}; // 0x2E0
        TEnumAsByte<EInventoryObjectSpawnType> SpawnType{}; // 0x2E8
        uint8 padding_3[0x7]{}; // 0x2E9
        UAkAudioEvent* m_pickupSfx{}; // 0x2F0
        FName BeaconableObjectID{}; // 0x2F8
        uint8 padding_4[0x30]{}; // 0x300

        // Functions.
        void SetItemData(FName ItemId, int32 ItemCount, FName InVariation, bool InIsStolen, bool InIsUnique)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryObject:SetItemData", 22)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemCount, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InVariation, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(InIsStolen, bool, 0x14)
            UE_COPY_PROPERTY_CUSTOM(InIsUnique, bool, 0x15)
            UE_CALL_FUNCTION()
        }
        void OnPickedUpHandlerMulti__DelegateSignature(FName ItemId, int32 ItemCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryObject:OnPickedUpHandlerMulti__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemCount, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnPickedUpHandler__DelegateSignature(FName ItemId, int32 ItemCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryObject:OnPickedUpHandler__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemCount, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void NotifyPickedUp(FName ItemId, int32 ItemCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryObject:NotifyPickedUp", 12)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemCount, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void AddPickedUpHandler(FScriptDelegate& Handler)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryObject:AddPickedUpHandler", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handler, FScriptDelegate, 0x0)
        }
    };


}
