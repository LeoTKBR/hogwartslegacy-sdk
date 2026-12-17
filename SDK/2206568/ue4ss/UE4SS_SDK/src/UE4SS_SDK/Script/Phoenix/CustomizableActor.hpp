#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbDoubleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCustomizableCharacterComponent;
    class USkeletalMeshComponent;

    // Super Size: 0x248
    // Size: 0x360 (unaligned: 0x360, alignment: 0x8)
    class RC_UE4SS_SDK_API ACustomizableActor : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x248
        FDbDoubleColumnInfo CharacterIdInfo{}; // 0x260
        UCustomizableCharacterComponent* CCC{}; // 0x338
        uint8 padding_2[0x8]{}; // 0x340
        USkeletalMeshComponent* Mesh{}; // 0x348
        uint8 padding_3[0x10]{}; // 0x350

        // Functions.
        void SetLODOverride(int32 InLODOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CustomizableActor:SetLODOverride", 4)
            UE_COPY_PROPERTY_CUSTOM(InLODOverride, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        FString GetRegistryID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CustomizableActor:GetRegistryID", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        UCustomizableCharacterComponent* GetCCC()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CustomizableActor:GetCCC", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCustomizableCharacterComponent*, 0x0)
        }
    };


}
