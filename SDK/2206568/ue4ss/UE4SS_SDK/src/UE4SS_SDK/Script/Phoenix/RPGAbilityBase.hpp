#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGUIInfo.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGAbilityBase : public RC::Unreal::UObject
    {
    public:
        // Properties.
        bool bIsStackable{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29
        FDateTime StartInGameTimeStamp{}; // 0x30
        FDateTime EndInGameTimeStamp{}; // 0x38
        float RemainingLifeTime{}; // 0x40
        uint8 padding_2[0x4]{}; // 0x44
        AActor* OwnerActor{}; // 0x48
        FName OwnerID{}; // 0x50
        bool bShowIcon{}; // 0x58
        uint8 padding_3[0x3]{}; // 0x59
        FRPGUIInfo UIIconInfo{}; // 0x5C
        uint8 padding_4[0x4]{}; // 0x6C

        // Functions.
        void OnUnequipped()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RPGAbilityBase:OnUnequipped", 0)
            UE_CALL_FUNCTION()
        }
        void OnReequipped()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RPGAbilityBase:OnReequipped", 0)
            UE_CALL_FUNCTION()
        }
        void OnEquipped()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RPGAbilityBase:OnEquipped", 0)
            UE_CALL_FUNCTION()
        }
    };


}
