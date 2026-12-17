#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/LevelSequence/LevelSequenceBindingReferences.hpp>
#include <UE4SS_SDK/Script/LevelSequence/LevelSequenceObject.hpp>
#include <UE4SS_SDK/Script/LevelSequence/LevelSequenceObjectReferenceMap.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSequence.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAssetUserData;
    class UMovieScene;
    class UObject;

    // Super Size: 0x60
    // Size: 0x1C8 (unaligned: 0x1C8, alignment: 0x8)
    class RC_UE4SS_SDK_API ULevelSequence : public WSDK::UMovieSceneSequence
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x60
        UMovieScene* MovieScene{}; // 0x68
        FLevelSequenceObjectReferenceMap ObjectReferences{}; // 0x70
        FLevelSequenceBindingReferences BindingReferences{}; // 0xC0
        TMap<FString, FLevelSequenceObject> PossessedObjects{}; // 0x160
        UClass* DirectorClass{}; // 0x1B0
        TArray<UAssetUserData*> AssetUserData{}; // 0x1B8

        // Functions.
        void RemoveMetaDataByClass(UClass* InClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequence:RemoveMetaDataByClass", 8)
            UE_COPY_PROPERTY_CUSTOM(InClass, UClass*, 0x0)
            UE_CALL_FUNCTION()
        }
        UObject* FindOrAddMetaDataByClass(UClass* InClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequence:FindOrAddMetaDataByClass", 16)
            UE_COPY_PROPERTY_CUSTOM(InClass, UClass*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UObject*, 0x8)
        }
        UObject* FindMetaDataByClass(UClass* InClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequence:FindMetaDataByClass", 16)
            UE_COPY_PROPERTY_CUSTOM(InClass, UClass*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UObject*, 0x8)
        }
        UObject* CopyMetaData(UObject* InMetaData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequence:CopyMetaData", 16)
            UE_COPY_PROPERTY_CUSTOM(InMetaData, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UObject*, 0x8)
        }
    };


}
