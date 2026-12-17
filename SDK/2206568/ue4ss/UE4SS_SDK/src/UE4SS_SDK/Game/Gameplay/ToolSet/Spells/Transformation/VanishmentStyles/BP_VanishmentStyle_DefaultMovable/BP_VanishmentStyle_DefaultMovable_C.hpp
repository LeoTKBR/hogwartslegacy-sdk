#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/VanishmentStyleBase.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x250
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x10)
    class RC_UE4SS_SDK_API ABP_VanishmentStyle_DefaultMovable_C : public WSDK::AVanishmentStyleBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x250
        USceneComponent* DefaultSceneRoot{}; // 0x258
        FVector NonUniformScale{}; // 0x260
        float ScaleFactor{}; // 0x26C
        float RotationDirection{}; // 0x270
        FVector TranslationOffset{}; // 0x274
        float TranslationAmount{}; // 0x280
        uint8 padding_1[0xC]{}; // 0x284
        FTransform InitialTransform{}; // 0x290
        float SpawnOutRotation{}; // 0x2C0
        FVector CenterOffset{}; // 0x2C4

        // Functions.
        void StartVanishment()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/VanishmentStyles/BP_VanishmentStyle_DefaultMovable.BP_VanishmentStyle_DefaultMovable_C:StartVanishment", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_VanishmentStyle_DefaultMovable(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/VanishmentStyles/BP_VanishmentStyle_DefaultMovable.BP_VanishmentStyle_DefaultMovable_C:ExecuteUbergraph_BP_VanishmentStyle_DefaultMovable", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
