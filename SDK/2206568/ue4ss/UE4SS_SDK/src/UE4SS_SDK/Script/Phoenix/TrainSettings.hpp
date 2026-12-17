#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/Train.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class ATrain;

    // Super Size: 0x28
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UTrainSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TSoftClassPtr<ATrain> Engine{}; // 0x28
        TSoftClassPtr<ATrain> CoalCar{}; // 0x50
        TSoftClassPtr<ATrain> PassengerCar{}; // 0x78
        bool bIncludeCoalCar{}; // 0xA0
        uint8 padding_1[0x3]{}; // 0xA1
        int32 NumOfPassengerCars{}; // 0xA4
        float MinScreenSize{}; // 0xA8
        uint8 padding_2[0x4]{}; // 0xAC

        // Functions.
    };


}
