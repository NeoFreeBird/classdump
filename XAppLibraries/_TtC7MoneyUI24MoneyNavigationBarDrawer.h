//
#ifndef _TtC7MoneyUI24MoneyNavigationBarDrawer_h
#define _TtC7MoneyUI24MoneyNavigationBarDrawer_h
@import Foundation;

@class MoneyCore.MoneyNavigationBar _$sSgyYbScMYcc, MoneyCore.MoneyNavigationBarTap _$sYbScMYcc ->, MoneyUI.MoneyImages ?, MoneyUI.MoneyNavigationBarDrawer.Drawn ?, MoneyUI.MoneyNavigationSearchAccessoryView ?, MoneyUI.MoneyNavigationSearchBarView ?, MoneyUI.MoneyNavigationTitleButtonView ?, Swift.Bool, _$s7Combine14AnyCancellableCMn ?, _$sSSSg, _$sSa -> MoneyUI.MoneyNavigationBarDrawer.Drawn, _$sSaySo15UIBarButtonItemCG, _$sSo16UINavigationItemC, _$syycSg, _TtCs12_SwiftObject;

@interface MoneyUI.MoneyNavigationBarDrawer : Swift._SwiftObject { // (Swift)
    /* instance variables */
    __C.UINavigationItem item;
    MoneyUI.MoneyImages ? images;
    MoneyCore.MoneyNavigationBar _$sSgyYbScMYcc bar;
    MoneyCore.MoneyNavigationBarTap _$sYbScMYcc -> tap;
    MoneyUI.MoneyNavigationTitleButtonView ? titleView;
    MoneyUI.MoneyNavigationSearchBarView ? searchField;
    MoneyUI.MoneyNavigationSearchAccessoryView ? searchAccessory;
    Swift.String? searchText;
    Swift.Bool isSearchFieldShown;
    Swift.Bool hasScreenAppeared;
    Swift.Bool hasFocusedSearch;
    (() -> ())? onAccessoryChange;
    MoneyUI.MoneyNavigationBarDrawer.Drawn ? leading;
    Swift.Array -> MoneyUI.MoneyNavigationBarDrawer.Drawn trailing;
    [__C.UIBarButtonItem] displacedLeading;
    Swift.Bool hidesBack;
    nominal type descriptor for Combine.AnyCancellable ? subscription;
}

@end

#endif /* _TtC7MoneyUI24MoneyNavigationBarDrawer_h */
