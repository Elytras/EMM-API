#pragma once
/*
class _Shared::WidgetComponents::MaterialList::MaterialList at /Game/_ElytrasMods/_Shared/WidgetComponents/MaterialList/MaterialList, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../UMG.h"

namespace Manager::Core::Services::Widget { class Widget; }
namespace _Shared::WidgetComponents::Button { class BasicButton; }
namespace _Shared::WidgetComponents::Checkbox { class BasicCheckbox; }
namespace _Shared::WidgetComponents::DropList { class DropList; }
namespace _Shared::WidgetComponents::SearchList { class SearchList; }
class APlayerState;
class UMaterialInterface;

namespace _Shared::WidgetComponents::MaterialList
{

// The Material Manager's material list, for any page that picks a material: a filter row (Kind: every kind or one
// material domain; Recipes only: the recipes, not the registry's thousands of assets) over a SearchList whose rows show
// their material on a sphere when hovered (SearchList::bMaterialHints). The Material Manager, GearMaterials' Material
// picker and TerrainMaterials' Material picker are three. The owner sets, in its constructor: Kind ("MD_Surface": its
// preselected domain, "" every kind), bShowKind and bShowRecipesOnly (which filters the row offers; PreConstruct
// applies them). Then Fill() lists (on its page's open, or when it shows the list), SetSelected(Key) marks its current
// pick, SetHeight/SetWidth size the list, ApplyLook styles it, and it hears OnPicked (a click) and OnHovered (the
// pointer on a row). SetKind and SetRecipesOnly are the filters' own setters, for a page or a test. The Material
// Manager's Session mode lists the session's shared state through SetSession; any other owner leaves it off and lists
// this machine's own: its recipes, every copy built here, then every registry name. SetBases(paths, label) adds a third
// filter, ticked: only materials over one of those base materials (UMaterial object paths), as the asset registry's
// parent tags chain them (ScanKinds). TerrainMaterials gives its terrain's base materials, "Terrain shaders only".
class MaterialList : public UUserWidget
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    UVerticalBox * Root;
    UWrapBox * FilterRow;
    ::_Shared::WidgetComponents::Button::BasicButton * KindButton;
    UHorizontalBox * RecipesPair;
    UHorizontalBox * BasesPair;
    ::_Shared::WidgetComponents::Checkbox::BasicCheckbox * RecipesOnly;
    UTextBlock * RecipesOnlyLabel;
    ::_Shared::WidgetComponents::Checkbox::BasicCheckbox * BasesOnly;
    UTextBlock * BasesOnlyLabel;
    UOverlay * ListStack;
    ::_Shared::WidgetComponents::DropList::DropList * KindList;
    ::_Shared::WidgetComponents::SearchList::SearchList * Materials;
    FString Kind;
    bool bShowKind;
    bool bShowRecipesOnly;
    FString Selected;
    bool bSession;
    APlayerState * Viewed;
    TMap<FString, FString> KindNames;
    bool bKindsScanned;
    FString LastShape;
    TArray<FString> Bases;
    TMap<FString, FString> RootNames;
    UE_DISPATCHER(OnPicked, ::_Shared::WidgetComponents::MaterialList::MaterialList * List, FString Key);
    UE_DISPATCHER(OnHovered, ::_Shared::WidgetComponents::MaterialList::MaterialList * List, FString Key);
    void Fill();
    void SetKind(FString Domain);
    void SetRecipesOnly(bool bOn);
    void SetSession(bool bOn, APlayerState * Who);
    void SetSelected(FString Key);
    void SetBases(TArray<FString> Paths, FString Label);
    FString BaseOf(FString Key);
    void SetHeight(float Height);
    void SetWidth(float Width);
    void ApplyLook(::Manager::Core::Services::Widget::Widget * Service);
    int32 CountKind(FString Domain);
    static FString DomainOf(UMaterialInterface * Material);
    static FString PlainName(FString Key);
    FString RowLabel(FString Key);
    FString StateOf(FString Key);
    void OnKindClicked(::_Shared::WidgetComponents::Button::BasicButton * Button);
    void OnKindPicked(::_Shared::WidgetComponents::DropList::DropList * List, FString Key);
    UE_PROTECTED void ScanKinds();
    UE_PROTECTED void OnRecipesOnlyChanged(::_Shared::WidgetComponents::Checkbox::BasicCheckbox * From, bool bIsChecked);
    UE_PROTECTED void OnMaterialSearch(::_Shared::WidgetComponents::SearchList::SearchList * From, FString Query);
    UE_PROTECTED void OnMaterialPicked(::_Shared::WidgetComponents::SearchList::SearchList * From, FString Key);
    UE_PROTECTED void OnMaterialHovered(::_Shared::WidgetComponents::SearchList::SearchList * From, FString Key);
};

}   // namespace _Shared::WidgetComponents::MaterialList

using UMaterialList = ::_Shared::WidgetComponents::MaterialList::MaterialList;
using MaterialList_C = ::_Shared::WidgetComponents::MaterialList::MaterialList;
