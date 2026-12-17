//
#ifndef _TtC13XDesignSystem19PasscodeMessageLine_h
#define _TtC13XDesignSystem19PasscodeMessageLine_h
@import Foundation;

@class UIView, _$sSSSg, _$sSi, _$sSo7UILabelC, _$syycSg;

@interface XDesignSystem.PasscodeMessageLine : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onHeightChange;
    __C.UILabel label;
    Swift.String? message;
    Swift.Int generation;
}

/* instance methods */
- (id)init;
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (void)textSizeDidChange;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC13XDesignSystem19PasscodeMessageLine_h */
