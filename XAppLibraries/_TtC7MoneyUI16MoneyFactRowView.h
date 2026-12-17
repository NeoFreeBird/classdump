//
#ifndef _TtC7MoneyUI16MoneyFactRowView_h
#define _TtC7MoneyUI16MoneyFactRowView_h
@import Foundation;

@class UIView, _$sSo7UILabelC, _$sSo7UILabelCSg, _$syycSg;

@interface MoneyUI.MoneyFactRowView : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onTap;
    __C.UILabel titleLabel;
    __C.UILabel? subtitleLabel;
}

/* instance methods */
- (_Bool)accessibilityActivate;
- (void)tapped;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)textSizeDidChange;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI16MoneyFactRowView_h */
