#ifndef UE4SS_SDK_BPI_WindowOverride_HPP
#define UE4SS_SDK_BPI_WindowOverride_HPP

class IBPI_WindowOverride_C : public IInterface
{

    void Outside Override Emissive(float Day Value, float Light on Intensity, float Light Off Intensity, FLinearColor Night Color, bool Set Lock Value);
    void Reset();
    void Inside Override Emissive(float ScatteredLight_Tran, float ScatteredLight_Desat, float DirectionalLight_Tran, float DirectionalLight_Desat, FLinearColor Color Tint, bool Set Lock Value, FLinearColor Locked Color, float Locked Emissive);
}; // Size: 0x28

#endif
