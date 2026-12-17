#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/AIModule/EPathExistanceQueryType.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UNavigationQueryFilter;

    // Super Size: 0x68
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTDecorator_DoesPathExist : public WSDK::UBTDecorator
    {
    public:
        // Properties.
        FBlackboardKeySelector BlackboardKeyA{}; // 0x68
        FBlackboardKeySelector BlackboardKeyB{}; // 0x90
        uint8 bUseSelf : 1{}; // 0xB8 (0x1)
        uint8 padding_1 : 1{}; // 0xB8 (0x2)
        uint8 padding_2 : 1{}; // 0xB8 (0x4)
        uint8 padding_3 : 1{}; // 0xB8 (0x8)
        uint8 padding_4 : 1{}; // 0xB8 (0x10)
        uint8 padding_5 : 1{}; // 0xB8 (0x20)
        uint8 padding_6 : 1{}; // 0xB8 (0x40)
        uint8 padding_7 : 1{}; // 0xB8 (0x80)
        uint8 padding_8[0x3]{}; // 0xB9
        TEnumAsByte<EPathExistanceQueryType::Type> PathQueryType{}; // 0xBC
        uint8 padding_9[0x3]{}; // 0xBD
        TSubclassOf<UNavigationQueryFilter> FilterClass{}; // 0xC0

        // Functions.
    };


}
