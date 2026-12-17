#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/Ambulatory_Character.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/SpawnSelectInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0xCC0
    // Size: 0xCD0 (unaligned: 0xCD0, alignment: 0x10)
    class RC_UE4SS_SDK_API AEnemyBroomRider : public WSDK::AAmbulatory_Character
    {
    public:
        // Properties.
        TArray<FSpawnSelectInfo> BroomRiders{}; // 0xCC0

        // Functions.
        FName OnOverrideCharacterLook(AActor* Actor, FName Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyBroomRider:OnOverrideCharacterLook", 24)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x10)
        }
    };


}
