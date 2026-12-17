#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Wind/EBeaufortWindScale.hpp>
#include <UE4SS_SDK/Script/Wind/EWindDirectionCompass.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AActor;
    class UObject;
    class USceneComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UWind : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void WindWorldAzimuthToCompass(float WindAzimuthDegrees, EWindDirectionCompass& WindDirectionCompass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.Wind:WindWorldAzimuthToCompass", 5)
            UE_SET_STATIC_SELF("/Script/Wind.Default__Wind")
            UE_COPY_PROPERTY_CUSTOM(WindAzimuthDegrees, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WindDirectionCompass, EWindDirectionCompass, 0x4)
        }
        static void WindDirectionToWorldAzimuthAltitude(UObject* WorldContextObject, FVector WindDirection, float& WindAzimuthDegrees, float& WindAltitudeDegrees)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.Wind:WindDirectionToWorldAzimuthAltitude", 28)
            UE_SET_STATIC_SELF("/Script/Wind.Default__Wind")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(WindDirection, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WindAzimuthDegrees, float, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(WindAltitudeDegrees, float, 0x18)
        }
        static void WindDirectionToWorldAzimuth(UObject* WorldContextObject, FVector WindDirection, float& WindAzimuthDegrees)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.Wind:WindDirectionToWorldAzimuth", 24)
            UE_SET_STATIC_SELF("/Script/Wind.Default__Wind")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(WindDirection, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WindAzimuthDegrees, float, 0x14)
        }
        static void WindDirectionToCompass(UObject* WorldContextObject, FVector WindDirection, EWindDirectionCompass& WindDirectionCompass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.Wind:WindDirectionToCompass", 21)
            UE_SET_STATIC_SELF("/Script/Wind.Default__Wind")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(WindDirection, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WindDirectionCompass, EWindDirectionCompass, 0x14)
        }
        static void WindDirectionCompassName(EWindDirectionCompass WindDirectionCompass, FString& CompassName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.Wind:WindDirectionCompassName", 24)
            UE_SET_STATIC_SELF("/Script/Wind.Default__Wind")
            UE_COPY_PROPERTY_CUSTOM(WindDirectionCompass, EWindDirectionCompass, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CompassName, FString, 0x8)
        }
        static void GetWindAtPosition(UObject* WorldContextObject, FVector Position, FVector& WindDirection, float& WindSpeed, float IncludeOutdoors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.Wind:GetWindAtPosition", 40)
            UE_SET_STATIC_SELF("/Script/Wind.Default__Wind")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Position, 0x8)
            UE_COPY_PROPERTY_CUSTOM(IncludeOutdoors, float, 0x24)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WindDirection, FVector, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(WindSpeed, float, 0x20)
        }
        static void GetWindAtComponent(USceneComponent* SceneComponent, FVector& WindDirection, float& WindSpeed, bool& bIndoors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.Wind:GetWindAtComponent", 25)
            UE_SET_STATIC_SELF("/Script/Wind.Default__Wind")
            UE_COPY_PROPERTY_CUSTOM(SceneComponent, USceneComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WindDirection, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(WindSpeed, float, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(bIndoors, bool, 0x18)
        }
        static void GetWindAtActor(AActor* Actor, FVector& WindDirection, float& WindSpeed, bool& bIndoors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.Wind:GetWindAtActor", 25)
            UE_SET_STATIC_SELF("/Script/Wind.Default__Wind")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WindDirection, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(WindSpeed, float, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(bIndoors, bool, 0x18)
        }
        static void BeaufortScaleName(EBeaufortWindScale BeaufortWindScale, int32& ScaleINdex, FString& ScaleName, FString& ScaleDescription)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.Wind:BeaufortScaleName", 40)
            UE_SET_STATIC_SELF("/Script/Wind.Default__Wind")
            UE_COPY_PROPERTY_CUSTOM(BeaufortWindScale, EBeaufortWindScale, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ScaleINdex, int32, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(ScaleName, FString, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(ScaleDescription, FString, 0x18)
        }
        static void BeaufortScaleFromSpeed(float WindSpeed, EBeaufortWindScale& BeaufortWindScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.Wind:BeaufortScaleFromSpeed", 5)
            UE_SET_STATIC_SELF("/Script/Wind.Default__Wind")
            UE_COPY_PROPERTY_CUSTOM(WindSpeed, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BeaufortWindScale, EBeaufortWindScale, 0x4)
        }
    };


}
