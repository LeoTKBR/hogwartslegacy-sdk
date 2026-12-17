#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0xD0
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    class RC_UE4SS_SDK_API UNavRelevantComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x24]{}; // 0xD0
        uint8 bAttachToOwnersRoot : 1{}; // 0xF4 (0x1)
        uint8 padding_2 : 1{}; // 0xF4 (0x2)
        uint8 padding_3 : 1{}; // 0xF4 (0x4)
        uint8 padding_4 : 1{}; // 0xF4 (0x8)
        uint8 padding_5 : 1{}; // 0xF4 (0x10)
        uint8 padding_6 : 1{}; // 0xF4 (0x20)
        uint8 padding_7 : 1{}; // 0xF4 (0x40)
        uint8 padding_8 : 1{}; // 0xF4 (0x80)
        uint8 padding_9[0x3]{}; // 0xF5
        UObject* CachedNavParent{}; // 0xF8

        // Functions.
        void SetNavigationRelevancy(bool bRelevant)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavRelevantComponent:SetNavigationRelevancy", 1)
            UE_COPY_PROPERTY_CUSTOM(bRelevant, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
