//
#ifndef _TtC7MoneyUI22MoneyAttributeListView_h
#define _TtC7MoneyUI22MoneyAttributeListView_h
@import Foundation;

@class UIView, _$s13XDesignSystem9SeparatorCMn ?, _$sSa -> MoneyUI.MoneyAttributeRowView;

@interface MoneyUI.MoneyAttributeListView : UIView { // (Swift)
    /* instance variables */
    nominal type descriptor for XDesignSystem.Separator ? separator;
    Swift.Array -> MoneyUI.MoneyAttributeRowView rows;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)textSizeDidChange;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI22MoneyAttributeListView_h */
