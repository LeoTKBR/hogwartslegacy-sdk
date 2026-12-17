#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/AIPerformTaskBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPerformTaskHogwarsExpressSettings.hpp>

namespace WSDK
{
    // Super Size: 0xE0
    // Size: 0x100 (unaligned: 0x100, alignment: 0x10)
    class RC_UE4SS_SDK_API UAIPerformTaskSpawnHogwartsExpress : public WSDK::UAIPerformTaskBase
    {
    public:
        // Properties.
        EPerformTaskHogwarsExpressSettings CurrentTaskSetting{}; // 0xD8
        bool bUpdateLocation{}; // 0xD9
        uint8 padding_1[0x2]{}; // 0xDA
        FVector NewLocation{}; // 0xDC
        bool bUpdateSpeed{}; // 0xE8
        uint8 padding_2[0x3]{}; // 0xE9
        float NewSpeed{}; // 0xEC
        uint8 padding_3[0x10]{}; // 0xF0

        // Functions.
    };


}
