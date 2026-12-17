#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/Marker.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x250
    // Size: 0x308 (unaligned: 0x304, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Marker_Base_C : public WSDK::AMarker
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x250
        USceneComponent* DefaultSceneRoot{}; // 0x258
        FString DBName{}; // 0x260
        FString BaseName{}; // 0x270
        int32 UniqueIdentity{}; // 0x280
        uint8 padding_1[0x4]{}; // 0x284
        FString UniqueIdentityName{}; // 0x288
        FString MarkerRootName{}; // 0x298
        FString OverrideMarkerName{}; // 0x2A8
        FString Arithmancy#{}; // 0x2B8
        bool TileNameOff{}; // 0x2C8
        uint8 padding_2[0x7]{}; // 0x2C9
        FString LevelName{}; // 0x2D0
        bool TextDisplay{}; // 0x2E0
        uint8 padding_3[0x7]{}; // 0x2E1
        FString TEMPLevelName{}; // 0x2E8
        FRotator TextRotation{}; // 0x2F8

        // Functions.
        void AddTextMarker(FString& Text, float Height, float size, FColor Color)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Markers/BP_Marker_Base.BP_Marker_Base_C:AddTextMarker", 28)
            UE_COPY_PROPERTY_CUSTOM(Text, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Height, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(size, float, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Color.b, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Color.G, 0x18, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Color.R, 0x18, 0x2)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Color.A, 0x18, 0x3)
            UE_CALL_FUNCTION()
        }
        void CreateBar(float Height, FColor Color)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Markers/BP_Marker_Base.BP_Marker_Base_C:CreateBar", 8)
            UE_COPY_PROPERTY_CUSTOM(Height, float, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Color.b, 0x4, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Color.G, 0x4, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Color.R, 0x4, 0x2)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Color.A, 0x4, 0x3)
            UE_CALL_FUNCTION()
        }
        void CheckForTechLevel(bool& InTechLevel, bool& InMission, bool& InOther, bool& Hogsmeade, bool& Feature, bool& VFX)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Markers/BP_Marker_Base.BP_Marker_Base_C:CheckForTechLevel", 6)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTechLevel, bool, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InMission, bool, 0x1)
            UE_COPY_OUT_PROPERTY_CUSTOM(InOther, bool, 0x2)
            UE_COPY_OUT_PROPERTY_CUSTOM(Hogsmeade, bool, 0x3)
            UE_COPY_OUT_PROPERTY_CUSTOM(Feature, bool, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(VFX, bool, 0x5)
        }
        void InitMarker(float Height, float size, FColor Color, FString& MarkerRootName, int32 SkipLeft, int32 SkipRight, FString& OverrideMarkerName, FString& Arithmancy#, bool BarOff, bool TileNameOff, bool TextOff, bool RotateText180, bool& Valid)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Markers/BP_Marker_Base.BP_Marker_Base_C:InitMarker", 77)
            UE_COPY_PROPERTY_CUSTOM(Height, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(size, float, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Color.b, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Color.G, 0x8, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Color.R, 0x8, 0x2)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Color.A, 0x8, 0x3)
            UE_COPY_PROPERTY_CUSTOM(MarkerRootName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(SkipLeft, int32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(SkipRight, int32, 0x24)
            UE_COPY_PROPERTY_CUSTOM(OverrideMarkerName, FString, 0x28)
            UE_COPY_PROPERTY_CUSTOM(Arithmancy#, FString, 0x38)
            UE_COPY_PROPERTY_CUSTOM(BarOff, bool, 0x48)
            UE_COPY_PROPERTY_CUSTOM(TileNameOff, bool, 0x49)
            UE_COPY_PROPERTY_CUSTOM(TextOff, bool, 0x4A)
            UE_COPY_PROPERTY_CUSTOM(RotateText180, bool, 0x4B)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Valid, bool, 0x4C)
        }
        void SetUniqueIdentity()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Markers/BP_Marker_Base.BP_Marker_Base_C:SetUniqueIdentity", 0)
            UE_CALL_FUNCTION()
        }
        void SetBaseName(int32 SkipLeft, int32 SkipRight)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Markers/BP_Marker_Base.BP_Marker_Base_C:SetBaseName", 8)
            UE_COPY_PROPERTY_CUSTOM(SkipLeft, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SkipRight, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Markers/BP_Marker_Base.BP_Marker_Base_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_Marker_Base(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Markers/BP_Marker_Base.BP_Marker_Base_C:ExecuteUbergraph_BP_Marker_Base", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
