//
#ifndef _TtC7MoneyUI22MoneyFooterButtonsView_h
#define _TtC7MoneyUI22MoneyFooterButtonsView_h
@import Foundation;

@class UIView, _$sSDySS _$s13XDesignSystem6ButtonCMn, _$sSa -> MoneyUI.MoneyFooterButtonsView.Item, _$sSo11UIStackViewC, _$sySScSg;

@interface MoneyUI.MoneyFooterButtonsView : UIView { // (Swift)
    /* instance variables */
    ((Swift.String) -> ())? onTap;
    __C.UIStackView stack;
    Swift.Array -> MoneyUI.MoneyFooterButtonsView.Item items;
    Swift.Dictionary empty-list Swift.String nominal type descriptor for XDesignSystem.Button buttons;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI22MoneyFooterButtonsView_h */
