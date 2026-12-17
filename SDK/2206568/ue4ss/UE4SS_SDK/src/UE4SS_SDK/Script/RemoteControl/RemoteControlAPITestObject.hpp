#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/RemoteControl/ERemoteControlEnum.hpp>
#include <UE4SS_SDK/Script/RemoteControl/ERemoteControlEnumClass.hpp>
#include <UE4SS_SDK/Script/RemoteControl/RemoteControlTestStructOuter.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API URemoteControlAPITestObject : public RC::Unreal::UObject
    {
    public:
        // Properties.
        int32 CStyleIntArray[3]{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x34
        TArray<int32> IntArray{}; // 0x38
        TArray<FRemoteControlTestStructOuter> StructOuterArray{}; // 0x48
        TSet<int32> IntSet{}; // 0x58
        TMap<int32, int32> IntMap{}; // 0xA8
        TMap<int32, FRemoteControlTestStructOuter> StructOuterMap{}; // 0xF8
        TMap<FString, FColor> StringColorMap{}; // 0x148
        TArray<FVector> ArrayOfVectors{}; // 0x198
        int8 Int8Value{}; // 0x1A8
        uint8 padding_2[0x1]{}; // 0x1A9
        int16 Int16Value{}; // 0x1AA
        int32 Int32Value{}; // 0x1AC
        float FloatValue{}; // 0x1B0
        uint8 padding_3[0x4]{}; // 0x1B4
        double DoubleValue{}; // 0x1B8
        FRemoteControlTestStructOuter RemoteControlTestStructOuter{}; // 0x1C0
        FString StringValue{}; // 0x238
        FName NameValue{}; // 0x248
        FText TextValue{}; // 0x250
        bool bValue{}; // 0x268
        uint8 ByteValue{}; // 0x269
        TEnumAsByte<ERemoteControlEnum::Type> RemoteControlEnumByteValue{}; // 0x26A
        ERemoteControlEnumClass RemoteControlEnumValue{}; // 0x26B
        FVector VectorValue{}; // 0x26C
        FRotator RotatorValue{}; // 0x278
        uint8 padding_4[0x4]{}; // 0x284

        // Functions.
    };


}
