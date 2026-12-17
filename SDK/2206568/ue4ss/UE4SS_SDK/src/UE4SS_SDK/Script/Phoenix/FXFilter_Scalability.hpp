#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MultiFX2/FXFilter.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPhoenixScalabilityCategory.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXFilter_Scalability : public WSDK::UFXFilter
    {
    public:
        // Properties.
        EPhoenixScalabilityCategory ScalabilityCategory{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        int32 ScalabilityLevels{}; // 0x34

        // Functions.
    };


}
