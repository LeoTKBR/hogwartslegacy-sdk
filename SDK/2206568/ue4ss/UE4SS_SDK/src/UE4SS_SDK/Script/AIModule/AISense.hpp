#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EAISenseNotifyType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UAIPerceptionSystem;

    // Super Size: 0x28
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UAISense : public RC::Unreal::UObject
    {
    public:
        // Properties.
        float DefaultExpirationAge{}; // 0x28
        EAISenseNotifyType NotifyType{}; // 0x2C
        uint8 padding_1[0x3]{}; // 0x2D
        uint8 bWantsNewPawnNotification : 1{}; // 0x30 (0x1)
        uint8 bAutoRegisterAllPawnsAsSources : 1{}; // 0x30 (0x2)
        uint8 padding_2 : 1{}; // 0x30 (0x4)
        uint8 padding_3 : 1{}; // 0x30 (0x8)
        uint8 padding_4 : 1{}; // 0x30 (0x10)
        uint8 padding_5 : 1{}; // 0x30 (0x20)
        uint8 padding_6 : 1{}; // 0x30 (0x40)
        uint8 padding_7 : 1{}; // 0x30 (0x80)
        uint8 padding_8[0x7]{}; // 0x31
        UAIPerceptionSystem* PerceptionSystemInstance{}; // 0x38
        uint8 padding_9[0x40]{}; // 0x40

        // Functions.
    };


}
