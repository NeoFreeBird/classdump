//
#ifndef _TtC7MoneyUI22MoneyWarningNoticeView_h
#define _TtC7MoneyUI22MoneyWarningNoticeView_h
@import Foundation;

@class UIView, _$s13XDesignSystem6ButtonCMn ?, _$sSo11UIImageViewC, _$sSo7UILabelC;

@interface MoneyUI.MoneyWarningNoticeView : UIView { // (Swift)
    /* instance variables */
    __C.UIImageView glyphView;
    __C.UILabel label;
    nominal type descriptor for XDesignSystem.Button ? dismissButton;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (void)readFonts;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI22MoneyWarningNoticeView_h */
