#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/RemoteControl/RemoteControlTestInnerStruct.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x198 (unaligned: 0x198, alignment: 0x8)
    class RC_UE4SS_SDK_API URemoteControlTestObject : public RC::Unreal::UObject
    {
    public:
        // Properties.
        int32 CStyleIntArray[3]{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x34
        TArray<int32> IntArray{}; // 0x38
        TArray<float> FloatArray{}; // 0x48
        TSet<int32> IntSet{}; // 0x58
        TMap<int32, int32> IntMap{}; // 0xA8
        TMap<int32, FRemoteControlTestInnerStruct> IntInnerStructMap{}; // 0xF8
        TMap<FString, FColor> StringColorMap{}; // 0x148

        // Functions.
    };


}
