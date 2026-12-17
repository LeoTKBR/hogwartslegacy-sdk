#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/DataTable.hpp>
#include <UE4SS_SDK/Script/Engine/Texture2D.hpp>
#include <UE4SS_SDK/Script/Phoenix/EInputDeviceUsed.hpp>
#include <UE4SS_SDK/Script/Phoenix/InputCheckpoint.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <UE4SS_SDK/Script/Phoenix/SpellUnlockMiniGameData.hpp>
#include <UE4SS_SDK/Script/Phoenix/SpellUnlockMiniGamePath.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UDataTable;
    class UMaterialInstance;
    class UObject;
    class USpellMiniGameSpark;
    class UTexture2D;

    // Super Size: 0x370
    // Size: 0x528 (unaligned: 0x528, alignment: 0x8)
    class RC_UE4SS_SDK_API USpellMiniGameBase : public WSDK::UScreen
    {
    public:
        // Properties.
        float PreDrawTime{}; // 0x370
        uint8 padding_1[0x4]{}; // 0x374
        USpellMiniGameSpark* PlayerSpark{}; // 0x378
        USpellMiniGameSpark* BadSpark{}; // 0x380
        FVector2D FailProgress{}; // 0x388
        AActor* PlayerProxy{}; // 0x390
        float ThreatChaserDelay{}; // 0x398
        float PreDrawProgress{}; // 0x39C
        FVector2D PlayerSparkInput{}; // 0x3A0
        FVector2D LastTouchpadInput{}; // 0x3A8
        FVector2D SpellPathScale{}; // 0x3B0
        UTexture2D* SpellPathMask{}; // 0x3B8
        TArray<EUMGInputAction> PossiblePrompts{}; // 0x3C0
        TSoftObjectPtr<UDataTable> SpellMiniGameDataTable{}; // 0x3D0
        uint8 padding_2[0x130]{}; // 0x3F8

        // Functions.
        void UpdateButtonGlow(int32 Checkpoint, float GlowOpacity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:UpdateButtonGlow", 8)
            UE_COPY_PROPERTY_CUSTOM(Checkpoint, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GlowOpacity, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void StartMiniGameReset(UObject* sender, int32 RemoveWaitRequest)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:StartMiniGameReset", 12)
            UE_COPY_PROPERTY_CUSTOM(sender, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RemoveWaitRequest, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetUseDefaultCamera(bool UseDefault)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:SetUseDefaultCamera", 1)
            UE_COPY_PROPERTY_CUSTOM(UseDefault, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSpellIconImages(TSoftObjectPtr<UTexture2D>& Icon, TSoftObjectPtr<UTexture2D>& IconGlow, FVector2D Position)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:SetSpellIconImages", 88)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Position.X, 0x50, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Position.Y, 0x50, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Icon, TSoftObjectPtr<UTexture2D>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(IconGlow, TSoftObjectPtr<UTexture2D>, 0x28)
        }
        void ResetSparks()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:ResetSparks", 0)
            UE_CALL_FUNCTION()
        }
        void ResetMiniGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:ResetMiniGame", 0)
            UE_CALL_FUNCTION()
        }
        void PostMiniGameDataSet(FSpellUnlockMiniGameData Data)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:PostMiniGameDataSet", 248)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Data.GameName, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TSoftObjectPtr<UTexture2D>, Data.SpellMask, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TSoftObjectPtr<UTexture2D>, Data.SpellTexture, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Data.StoryDelay, 0x0, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Data.EasyDelay, 0x0, 0x64)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Data.NormalDelay, 0x0, 0x68)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Data.HardDelay, 0x0, 0x6C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TSoftObjectPtr<UTexture2D>, Data.SpellIcon, 0x0, 0x70)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TSoftObjectPtr<UTexture2D>, Data.SpellIconGlow, 0x0, 0x98)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FSpellUnlockMiniGamePath, Data.CurvePath, 0x0, 0xC0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInputCheckpoint, Data.FinalCheckpoint, 0x0, 0xD0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FInputCheckpoint>, Data.InputCheckpoints, 0x0, 0xE8)
            UE_CALL_FUNCTION()
        }
        void PauseMiniGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:PauseMiniGame", 0)
            UE_CALL_FUNCTION()
        }
        void PathTextureCallback(UTexture2D* MI)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:PathTextureCallback", 8)
            UE_COPY_PROPERTY_CUSTOM(MI, UTexture2D*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PathMaskCallback(UTexture2D* T2D)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:PathMaskCallback", 8)
            UE_COPY_PROPERTY_CUSTOM(T2D, UTexture2D*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnUpdatePreDrawProgress(float NewProgress)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:OnUpdatePreDrawProgress", 4)
            UE_COPY_PROPERTY_CUSTOM(NewProgress, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnUpdatePlayerProgress(FVector2D NewProgress)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:OnUpdatePlayerProgress", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewProgress.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewProgress.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnUpdateFailProgress(FVector2D NewProgress)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:OnUpdateFailProgress", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewProgress.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewProgress.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnStartPressed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:OnStartPressed", 0)
            UE_CALL_FUNCTION()
        }
        void OnStartMiniGameReset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:OnStartMiniGameReset", 0)
            UE_CALL_FUNCTION()
        }
        void OnSpellTextureLoaded(UTexture2D* PathTexture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:OnSpellTextureLoaded", 8)
            UE_COPY_PROPERTY_CUSTOM(PathTexture, UTexture2D*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSpellMaskLoaded(UTexture2D* PathMask)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:OnSpellMaskLoaded", 8)
            UE_COPY_PROPERTY_CUSTOM(PathMask, UTexture2D*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnPreDrawComplete()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:OnPreDrawComplete", 0)
            UE_CALL_FUNCTION()
        }
        void OnPathSplineSet(FSpellUnlockMiniGamePath& Spline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:OnPathSplineSet", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Spline, FSpellUnlockMiniGamePath, 0x0)
        }
        void OnMinigameSuccess()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:OnMinigameSuccess", 0)
            UE_CALL_FUNCTION()
        }
        void OnMinigameFullyLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:OnMinigameFullyLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnMinigameFailure(UObject* sender)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:OnMinigameFailure", 8)
            UE_COPY_PROPERTY_CUSTOM(sender, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnInputSuccess(int32 InputButtonIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:OnInputSuccess", 4)
            UE_COPY_PROPERTY_CUSTOM(InputButtonIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnInputFailure(int32 InputIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:OnInputFailure", 4)
            UE_COPY_PROPERTY_CUSTOM(InputIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnInputDeviceChanged(EInputDeviceUsed UsedInputDevice)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:OnInputDeviceChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(UsedInputDevice, EInputDeviceUsed, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnExitPressed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:OnExitPressed", 0)
            UE_CALL_FUNCTION()
        }
        void OnEnterInputWindow(int32 Checkpoint)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:OnEnterInputWindow", 4)
            UE_COPY_PROPERTY_CUSTOM(Checkpoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnDestroySparks()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:OnDestroySparks", 0)
            UE_CALL_FUNCTION()
        }
        void OnButtonPreDraw(int32 ButtonIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:OnButtonPreDraw", 4)
            UE_COPY_PROPERTY_CUSTOM(ButtonIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnBadSparkHitCheckpoint(int32 Checkpoint)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:OnBadSparkHitCheckpoint", 4)
            UE_COPY_PROPERTY_CUSTOM(Checkpoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnBadSparkEnterInputWindow(int32 Checkpoint)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:OnBadSparkEnterInputWindow", 4)
            UE_COPY_PROPERTY_CUSTOM(Checkpoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void LogSpellMinigameData(FString& LogData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:LogSpellMinigameData", 16)
            UE_COPY_PROPERTY_CUSTOM(LogData, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        FVector2D GetProgressOnMask(USpellMiniGameSpark* Spark)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:GetProgressOnMask", 16)
            UE_COPY_PROPERTY_CUSTOM(Spark, USpellMiniGameSpark*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x8)
        }
        FName GetMiniGameName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:GetMiniGameName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        bool GetIsWaitingForStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:GetIsWaitingForStart", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetIsMiniGameActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:GetIsMiniGameActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetIsInInputWindow()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:GetIsInInputWindow", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        TArray<FInputCheckpoint> GetInputCheckpoints()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:GetInputCheckpoints", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FInputCheckpoint>, 0x0)
        }
        FInputCheckpoint GetCurrentCheckpointData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:GetCurrentCheckpointData", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FInputCheckpoint, 0x0)
        }
        void AsyncUITextureLoadCallback__DelegateSignature(UTexture2D* LoadedTex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:AsyncUITextureLoadCallback__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(LoadedTex, UTexture2D*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AsyncUIMaterialLoadCallback__DelegateSignature(UMaterialInstance* LoadedMat)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:AsyncUIMaterialLoadCallback__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(LoadedMat, UMaterialInstance*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddResetWaitRequest(UObject* sender)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:AddResetWaitRequest", 8)
            UE_COPY_PROPERTY_CUSTOM(sender, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddInputButton(FString& ButtonKey, FVector2D Position)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameBase:AddInputButton", 24)
            UE_COPY_PROPERTY_CUSTOM(ButtonKey, FString, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Position.X, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Position.Y, 0x10, 0x4)
            UE_CALL_FUNCTION()
        }
    };


}
