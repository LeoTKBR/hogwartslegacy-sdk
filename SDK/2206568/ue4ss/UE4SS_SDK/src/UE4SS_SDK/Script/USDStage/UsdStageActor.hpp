#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/FilePath.hpp>
#include <UE4SS_SDK/Script/UnrealUSDWrapper/EUsdInitialLoadSet.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class ULevelSequence;
    class UObject;
    class USceneComponent;
    class UUsdAssetCache;
    class UUsdPrimTwin;
    class UUsdTransactor;

    // Super Size: 0x248
    // Size: 0x490 (unaligned: 0x490, alignment: 0x8)
    class RC_UE4SS_SDK_API AUsdStageActor : public WSDK::AActor
    {
    public:
        // Properties.
        FFilePath RootLayer{}; // 0x248
        EUsdInitialLoadSet InitialLoadSet{}; // 0x258
        uint8 padding_1[0x3]{}; // 0x259
        int32 PurposesToLoad{}; // 0x25C
        FName RenderContext{}; // 0x260
        USceneComponent* SceneComponent{}; // 0x268
        float Time{}; // 0x270
        float StartTimeCode{}; // 0x274
        float EndTimeCode{}; // 0x278
        float TimeCodesPerSecond{}; // 0x27C
        ULevelSequence* LevelSequence{}; // 0x280
        uint8 padding_2[0x60]{}; // 0x288
        UUsdPrimTwin* RootUsdTwin{}; // 0x2E8
        TSet<FString> PrimsToAnimate{}; // 0x2F0
        TMap<UObject*, FString> ObjectsToWatch{}; // 0x340
        UUsdAssetCache* AssetCache{}; // 0x390
        UUsdTransactor* Transactor{}; // 0x398
        uint8 padding_3[0xF0]{}; // 0x3A0

        // Functions.
        void SetTime(float InTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/USDStage.UsdStageActor:SetTime", 4)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRootLayer(FString& RootFilePath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/USDStage.UsdStageActor:SetRootLayer", 16)
            UE_COPY_PROPERTY_CUSTOM(RootFilePath, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRenderContext(FName& NewRenderContext)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/USDStage.UsdStageActor:SetRenderContext", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewRenderContext, FName, 0x0)
        }
        void SetPurposesToLoad(int32 NewPurposesToLoad)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/USDStage.UsdStageActor:SetPurposesToLoad", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPurposesToLoad, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInitialLoadSet(EUsdInitialLoadSet NewLoadSet)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/USDStage.UsdStageActor:SetInitialLoadSet", 1)
            UE_COPY_PROPERTY_CUSTOM(NewLoadSet, EUsdInitialLoadSet, 0x0)
            UE_CALL_FUNCTION()
        }
        float GetTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/USDStage.UsdStageActor:GetTime", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FString GetSourcePrimPath(UObject* Object)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/USDStage.UsdStageActor:GetSourcePrimPath", 24)
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        USceneComponent* GetGeneratedComponent(FString& PrimPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/USDStage.UsdStageActor:GetGeneratedComponent", 24)
            UE_COPY_PROPERTY_CUSTOM(PrimPath, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USceneComponent*, 0x10)
        }
        TArray<UObject*> GetGeneratedAssets(FString& PrimPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/USDStage.UsdStageActor:GetGeneratedAssets", 32)
            UE_COPY_PROPERTY_CUSTOM(PrimPath, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UObject*>, 0x10)
        }
    };


}
