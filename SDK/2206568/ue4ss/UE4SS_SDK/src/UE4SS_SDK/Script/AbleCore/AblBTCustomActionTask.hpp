#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTCustomAction.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/EBTCustomActionType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBTCustomActionTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        FBTCustomAction BTCustomAction{}; // 0x70
        TEnumAsByte<EBTCustomActionType::Type> BTCustomActionType{}; // 0x7C
        uint8 padding_1[0x3]{}; // 0x7D
        TMap<FName, bool> VarMapKeyedBools{}; // 0x80
        TMap<FName, int32> VarMapKeyedInts{}; // 0xD0
        TMap<FName, float> VarMapKeyedFloats{}; // 0x120
        TMap<FName, FName> VarMapKeyedNames{}; // 0x170
        TMap<FName, FVector2D> VarMapKeyedVector2Ds{}; // 0x1C0
        TMap<FName, FVector> VarMapKeyedVectors{}; // 0x210
        TMap<FName, FString> VarMapKeyedStrings{}; // 0x260
        FBTCustomAction EndBTCustomAction{}; // 0x2B0
        TEnumAsByte<EBTCustomActionType::Type> EndBTCustomActionType{}; // 0x2BC
        uint8 padding_2[0x3]{}; // 0x2BD

        // Functions.
    };


}
