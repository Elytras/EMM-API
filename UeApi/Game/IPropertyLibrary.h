#pragma once
/*
interface Manager::Core::Services::Libraries::IPropertyLibrary at /Game/_ElytrasMods/Manager/Core/Services/Libraries/IPropertyLibrary, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../CoreUObject.h"

namespace Manager::Core::Services::Libraries
{

// Reading and writing any object's property by name, for a mod that takes it from the registry
// (`InterfaceRegistry::GetInterface("PropertyLibrary", ...)`) instead of including ReadProperty.h. The getters have
// ReadProperty's signatures (false, Out untouched, when the property is missing or of another type), the setters
// UKismetSystemLibrary's, each without the world context.
class IPropertyLibrary
{
public:
    UE_INTERFACE;
    static constexpr const char *UeClassInMeta = "/Game/_ElytrasMods";
    bool GetInt64PropertyByName(UObject * Target, FName PropName, int64 & Out);
    bool GetIntPropertyByName(UObject * Target, FName PropName, int32 & Out);
    bool GetFloatPropertyByName(UObject * Target, FName PropName, float & Out);
    bool GetBytePropertyByName(UObject * Target, FName PropName, uint8 & Out);
    bool GetBoolPropertyByName(UObject * Target, FName PropName, bool & Out);
    bool GetObjectPropertyByName(UObject * Target, FName PropName, UObject *& Out);
    bool GetNamePropertyByName(UObject * Target, FName PropName, FName & Out);
    bool GetClassPropertyByName(UObject * Target, FName PropName, UClass *& Out);
    bool GetStringPropertyByName(UObject * Target, FName PropName, FString & Out);
    bool GetTextPropertyByName(UObject * Target, FName PropName, FText & Out);
    void SetInt64PropertyByName(UObject * Object, FName PropertyName, int64 Value);
    void SetIntPropertyByName(UObject * Object, FName PropertyName, int32 Value);
    void SetFloatPropertyByName(UObject * Object, FName PropertyName, float Value);
    void SetBytePropertyByName(UObject * Object, FName PropertyName, uint8 Value);
    void SetBoolPropertyByName(UObject * Object, FName PropertyName, bool Value);
    void SetObjectPropertyByName(UObject * Object, FName PropertyName, UObject * Value);
    void SetNamePropertyByName(UObject * Object, FName PropertyName, FName Value);
    void SetClassPropertyByName(UObject * Object, FName PropertyName, UClass * Value);
    void SetStringPropertyByName(UObject * Object, FName PropertyName, FString Value);
    void SetTextPropertyByName(UObject * Object, FName PropertyName, FText Value);
    void SetVectorPropertyByName(UObject * Object, FName PropertyName, FVector Value);
    void SetRotatorPropertyByName(UObject * Object, FName PropertyName, FRotator Value);
    void SetTransformPropertyByName(UObject * Object, FName PropertyName, FTransform Value);
    void SetColorPropertyByName(UObject * Object, FName PropertyName, FColor Value);
    void SetLinearColorPropertyByName(UObject * Object, FName PropertyName, FLinearColor Value);
    void SetSoftObjectPropertyByName(UObject * Object, FName PropertyName, TSoftObjectPtr<UObject> Value);
    void SetSoftClassPropertyByName(UObject * Object, FName PropertyName, TSoftClassPtr<UClass> Value);
};

}   // namespace Manager::Core::Services::Libraries

using IPropertyLibrary = ::Manager::Core::Services::Libraries::IPropertyLibrary;
using IPropertyLibrary_C = ::Manager::Core::Services::Libraries::IPropertyLibrary;
