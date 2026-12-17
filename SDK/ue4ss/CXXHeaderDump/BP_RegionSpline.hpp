#ifndef UE4SS_SDK_BP_RegionSpline_HPP
#define UE4SS_SDK_BP_RegionSpline_HPP

class ABP_RegionSpline_C : public APhoenixMapRegion
{
    class USplineComponent* Spline;                                                   // 0x0290 (size: 0x8)
    TMap<TEnumAsByte<E_RegionNames::Type>, FLinearColor> RegionMap;                   // 0x0298 (size: 0x50)
    class UMaterialInstanceDynamic* Material;                                         // 0x02E8 (size: 0x8)

    void ReverseSplineOrder();
    void Show(bool Visible);
    void CreateSpline(class USplineComponent* Spline Component);
    void UserConstructionScript();
}; // Size: 0x2F0

#endif
