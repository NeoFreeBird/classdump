//
#ifndef _TtC7MoneyUI23ContactPaymentQuoteView_h
#define _TtC7MoneyUI23ContactPaymentQuoteView_h
@import Foundation;

@class UIView, _$sSa -> _$s13XDesignSystem10LinkedTextCMn, _$sSaySo6UIViewCG, _$sSaySo7UILabelCG;

@interface MoneyUI.ContactPaymentQuoteView : UIView { // (Swift)
    /* instance variables */
    [__C.UIView] stacked;
    [__C.UILabel] titleLabels;
    Swift.Array -> nominal type descriptor for XDesignSystem.LinkedText notes;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)textSizeDidChange;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI23ContactPaymentQuoteView_h */
