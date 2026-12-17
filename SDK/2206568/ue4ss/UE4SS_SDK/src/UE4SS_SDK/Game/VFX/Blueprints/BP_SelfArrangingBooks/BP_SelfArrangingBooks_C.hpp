#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/VFX/Blueprints/E_SelfArrangingObjects/E_SelfArrangingObjects.hpp>
#include <UE4SS_SDK/Game/VFX/Blueprints/STR_SelfArrangingObjects/STR_SelfArrangingObjects.hpp>
#include <UE4SS_SDK/Script/CoreUObject/RandomStream.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/SelfArrangingBooks.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class USceneComponent;
    class UStaticMesh;

    // Super Size: 0x2C0
    // Size: 0x328 (unaligned: 0x328, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_SelfArrangingBooks_C : public WSDK::ASelfArrangingBooks
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2C0
        USceneComponent* DefaultSceneRoot{}; // 0x2C8
        float AccumulatedTime{}; // 0x2D0
        float RandomTimer{}; // 0x2D4
        bool Reverse{}; // 0x2D8
        uint8 padding_1[0x3]{}; // 0x2D9
        int32 NumberOfPaths_0{}; // 0x2DC
        TArray<UStaticMesh*> ArrayOfBooks{}; // 0x2E0
        float MinTimerDelay{}; // 0x2F0
        float MaxTimerDelay{}; // 0x2F4
        float PlayRate{}; // 0x2F8
        bool OverwrittenSplines{}; // 0x2FC
        uint8 padding_2[0x3]{}; // 0x2FD
        TArray<FSTR_SelfArrangingObjects> RearrangingObjects{}; // 0x300
        TEnumAsByte<E_SelfArrangingObjects::Type> SelectionOfObjectType{}; // 0x310
        uint8 padding_3[0x3]{}; // 0x311
        int32 SelectedType{}; // 0x314
        bool InArea{}; // 0x318
        uint8 padding_4[0x3]{}; // 0x319
        float DistanceLoadInArea{}; // 0x31C
        FRandomStream RandomStream{}; // 0x320

        // Functions.
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Blueprints/BP_SelfArrangingBooks.BP_SelfArrangingBooks_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Blueprints/BP_SelfArrangingBooks.BP_SelfArrangingBooks_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void MoveBooks()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Blueprints/BP_SelfArrangingBooks.BP_SelfArrangingBooks_C:MoveBooks", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_SelfArrangingBooks(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Blueprints/BP_SelfArrangingBooks.BP_SelfArrangingBooks_C:ExecuteUbergraph_BP_SelfArrangingBooks", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
