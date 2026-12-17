//
#ifndef _TtC7MoneyUI28MoneyNavigationSearchBarView_h
#define _TtC7MoneyUI28MoneyNavigationSearchBarView_h
@import Foundation;

#include "TFNGlassFillingNavigationBarTitleView-Protocol.h"

@class MoneyUI.MoneyNavigationSearchBarView.Content, UIControl, _$s13XDesignSystem13SearchCapsuleCMn ?, _$s13XDesignSystem5InputCMn, _$sySScSg;

@interface MoneyUI.MoneyNavigationSearchBarView : UIControl <TFNGlassFillingNavigationBarTitleView> { // (Swift)
    /* instance variables */
    MoneyUI.MoneyNavigationSearchBarView.Content content;
    ((Swift.String) -> ())? onSearch;
    nominal type descriptor for XDesignSystem.Input input;
    nominal type descriptor for XDesignSystem.SearchCapsule ? capsule;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;
@property (nonatomic, readonly) _Bool isFirstResponder;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (_Bool)becomeFirstResponder;
- (_Bool)resignFirstResponder;
- (void)tapCapsule;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI28MoneyNavigationSearchBarView_h */
