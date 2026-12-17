#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2_Filtered.hpp>
#include <UE4SS_SDK/Script/Phoenix/EFootprintTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFX2_FootprintInfo.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_Footprint : public WSDK::UMultiFX2_Filtered
    {
    public:
        // Properties.
        TMap<EFootprintTypes, FMultiFX2_FootprintInfo> InfoMap{}; // 0x68

        // Functions.
    };


}
