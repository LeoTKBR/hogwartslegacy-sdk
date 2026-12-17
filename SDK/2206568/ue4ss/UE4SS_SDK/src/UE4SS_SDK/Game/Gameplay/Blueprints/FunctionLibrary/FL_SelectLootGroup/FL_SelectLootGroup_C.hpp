#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Gameplay/Blueprints/Enums/EEnvironment/EEnvironment.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class ULootDropComponent;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UFL_SelectLootGroup_C : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SelectLootGroup(ULootDropComponent* Loot, TEnumAsByte<EEnvironment::Type> environment, FString& size, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/FunctionLibrary/FL_SelectLootGroup.FL_SelectLootGroup_C:SelectLootGroup", 40)
            UE_SET_STATIC_SELF("/Game/Gameplay/Blueprints/FunctionLibrary/FL_SelectLootGroup.Default__FL_SelectLootGroup_C")
            UE_COPY_PROPERTY_CUSTOM(Loot, ULootDropComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(environment, TEnumAsByte<EEnvironment::Type>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(size, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
