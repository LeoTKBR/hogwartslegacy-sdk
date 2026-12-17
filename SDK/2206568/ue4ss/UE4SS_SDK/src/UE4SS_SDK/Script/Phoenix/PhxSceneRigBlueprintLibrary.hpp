#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Phoenix/CharacterNameAndIsLocalPlayer.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueLineAndAudioFlags.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Set.hpp>

namespace WSDK
{
    class ASceneRigActor;
    class UObject;
    class USceneActionState_ClothOptions;
    class USceneRig;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhxSceneRigBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static USceneActionState_ClothOptions* FindFirstSceneActionClothingOptionState(ASceneRigActor* InSceneRigActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhxSceneRigBlueprintLibrary:FindFirstSceneActionClothingOptionState", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhxSceneRigBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InSceneRigActor, ASceneRigActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USceneActionState_ClothOptions*, 0x8)
        }
        static TArray<FDialogueLineAndAudioFlags> FindDialogueEventReferences(USceneRig* SceneRig)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhxSceneRigBlueprintLibrary:FindDialogueEventReferences", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhxSceneRigBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(SceneRig, USceneRig*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FDialogueLineAndAudioFlags>, 0x8)
        }
        static TSet<FCharacterNameAndIsLocalPlayer> FindCharacterReferencesInObject(UObject* InObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhxSceneRigBlueprintLibrary:FindCharacterReferencesInObject", 88)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhxSceneRigBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TSet<FCharacterNameAndIsLocalPlayer>, 0x8)
        }
    };


}
