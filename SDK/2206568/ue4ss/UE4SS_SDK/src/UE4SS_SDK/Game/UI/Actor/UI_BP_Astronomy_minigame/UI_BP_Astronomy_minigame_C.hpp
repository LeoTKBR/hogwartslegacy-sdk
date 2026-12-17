#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Gameplay/Knowledge/E_AstronomyConstellations/E_AstronomyConstellations.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UImage;
    class UObject;
    class UPhoenixTextBlock;
    class UTexture2D;
    class UUI_BP_Legend_Horizontal_Screen_C;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x3D0 (unaligned: 0x3D0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_Astronomy_minigame_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* OutroAnimation{}; // 0x330
        UWidgetAnimation* IntroAnimation{}; // 0x338
        UWidgetAnimation* SolvedAnimation{}; // 0x340
        UImage* Constellation_Image{}; // 0x348
        UImage* Constellation_SFX{}; // 0x350
        UPhoenixTextBlock* ConstellationNameText{}; // 0x358
        UImage* Glass{}; // 0x360
        UImage* Inner_Ring{}; // 0x368
        UUI_BP_Legend_Horizontal_Screen_C* Legend_Horizontal_Screen{}; // 0x370
        UImage* Lines_Image{}; // 0x378
        UImage* Lines_SFX{}; // 0x380
        UImage* Outer_Ring{}; // 0x388
        UImage* outside_Left{}; // 0x390
        UImage* outside_Right{}; // 0x398
        TEnumAsByte<E_AstronomyConstellations::Type> Constellation{}; // 0x3A0
        uint8 padding_1[0x3]{}; // 0x3A1
        float InnerLerpStart{}; // 0x3A4
        float OuterLerpStart{}; // 0x3A8
        float OuterLerpEnd{}; // 0x3AC
        TArray<FLegendItemData> DefaultLegendItemData{}; // 0x3B0
        TArray<FLegendItemData> CompletedLegendItemData{}; // 0x3C0

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_Astronomy_minigame.UI_BP_Astronomy_minigame_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void LerpOuterRing_End()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_Astronomy_minigame.UI_BP_Astronomy_minigame_C:LerpOuterRing_End", 0)
            UE_CALL_FUNCTION()
        }
        void LerpOuterRing_Start(float StartFOV, float EndFOV)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_Astronomy_minigame.UI_BP_Astronomy_minigame_C:LerpOuterRing_Start", 8)
            UE_COPY_PROPERTY_CUSTOM(StartFOV, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndFOV, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void LerpOuterRing_Step(float LerpProgress)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_Astronomy_minigame.UI_BP_Astronomy_minigame_C:LerpOuterRing_Step", 4)
            UE_COPY_PROPERTY_CUSTOM(LerpProgress, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void LerpInnerRing_End()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_Astronomy_minigame.UI_BP_Astronomy_minigame_C:LerpInnerRing_End", 0)
            UE_CALL_FUNCTION()
        }
        void LerpInnerRing_Start()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_Astronomy_minigame.UI_BP_Astronomy_minigame_C:LerpInnerRing_Start", 0)
            UE_CALL_FUNCTION()
        }
        void LerpInnerRing_Step(float LerpProgress)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_Astronomy_minigame.UI_BP_Astronomy_minigame_C:LerpInnerRing_Step", 4)
            UE_COPY_PROPERTY_CUSTOM(LerpProgress, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetGlass()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_Astronomy_minigame.UI_BP_Astronomy_minigame_C:ResetGlass", 0)
            UE_CALL_FUNCTION()
        }
        void RotateGlass(float Rotation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_Astronomy_minigame.UI_BP_Astronomy_minigame_C:RotateGlass", 4)
            UE_COPY_PROPERTY_CUSTOM(Rotation, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void RotateOuterRing(float Rotation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_Astronomy_minigame.UI_BP_Astronomy_minigame_C:RotateOuterRing", 4)
            UE_COPY_PROPERTY_CUSTOM(Rotation, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void RotateInnerRing(float Rotation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_Astronomy_minigame.UI_BP_Astronomy_minigame_C:RotateInnerRing", 4)
            UE_COPY_PROPERTY_CUSTOM(Rotation, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_Astronomy_minigame.UI_BP_Astronomy_minigame_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void LinesSfxTexLoaded(UTexture2D* LoadedTexture, UObject* CallbackParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_Astronomy_minigame.UI_BP_Astronomy_minigame_C:LinesSfxTexLoaded", 16)
            UE_COPY_PROPERTY_CUSTOM(LoadedTexture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CallbackParam, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_Astronomy_minigame.UI_BP_Astronomy_minigame_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Solved()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_Astronomy_minigame.UI_BP_Astronomy_minigame_C:Solved", 0)
            UE_CALL_FUNCTION()
        }
        void ConstellationSfxTexLoaded(UTexture2D* LoadedTexture, UObject* CallbackParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_Astronomy_minigame.UI_BP_Astronomy_minigame_C:ConstellationSfxTexLoaded", 16)
            UE_COPY_PROPERTY_CUSTOM(LoadedTexture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CallbackParam, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ClearLegend()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_Astronomy_minigame.UI_BP_Astronomy_minigame_C:ClearLegend", 0)
            UE_CALL_FUNCTION()
        }
        void ShowBackButton()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_Astronomy_minigame.UI_BP_Astronomy_minigame_C:ShowBackButton", 0)
            UE_CALL_FUNCTION()
        }
        void LinesTexLoaded(UTexture2D* LoadedTexture, UObject* CallbackParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_Astronomy_minigame.UI_BP_Astronomy_minigame_C:LinesTexLoaded", 16)
            UE_COPY_PROPERTY_CUSTOM(LoadedTexture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CallbackParam, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ConstellationImageLoaded(UTexture2D* LoadedTexture, UObject* CallbackParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_Astronomy_minigame.UI_BP_Astronomy_minigame_C:ConstellationImageLoaded", 16)
            UE_COPY_PROPERTY_CUSTOM(LoadedTexture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CallbackParam, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_Astronomy_minigame.UI_BP_Astronomy_minigame_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void OnOutroStarted(int32 OutroType, float OutroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_Astronomy_minigame.UI_BP_Astronomy_minigame_C:OnOutroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnOutroEnded(int32 OutroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_Astronomy_minigame.UI_BP_Astronomy_minigame_C:OnOutroEnded", 4)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnIntroStarted(int32 IntroType, float IntroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_Astronomy_minigame.UI_BP_Astronomy_minigame_C:OnIntroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_Astronomy_minigame(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_Astronomy_minigame.UI_BP_Astronomy_minigame_C:ExecuteUbergraph_UI_BP_Astronomy_minigame", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
