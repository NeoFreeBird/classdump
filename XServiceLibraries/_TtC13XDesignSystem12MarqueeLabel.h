//
#ifndef _TtC13XDesignSystem12MarqueeLabel_h
#define _TtC13XDesignSystem12MarqueeLabel_h
@import Foundation;

@class Swift.Bool, UIView, _$s7Combine14AnyCancellableCMn ?, _$sSS6string_ _$s12CoreGraphics7CGFloatVMn traveltSg, _$sSbSg, _$sSdSg, _$sSo15CAGradientLayerC, _$sSo18NSAttributedStringCSg, _$sSo6UIViewC, _$sSo7CALayerC, _$sSo7UILabelC, __C.CGSize;

@interface XDesignSystem.MarqueeLabel : UIView { // (Swift)
    /* instance variables */
    Swift.Double? scrollBeginTime;
    Swift.Bool reducesMotion;
    __C.UIView contentView;
    __C.UILabel primaryLabel;
    __C.UILabel secondaryLabel;
    __C.CALayer edgeFadeMask;
    __C.CAGradientLayer leadingFade;
    __C.CAGradientLayer trailingFade;
    __C.CALayer body;
    __C.CALayer leadingCover;
    __C.CGSize naturalSize;
    Swift.Bool? textIsRightToLeft;
    __C.NSAttributedString? givenAttributedText;
    Swift.Bool followsDefaultFont;
    Swift.Stringstring first-element-marker  nominal type descriptor for CoreGraphics.CGFloat traveltSg scrollingText;
    nominal type descriptor for Combine.AnyCancellable ? reduceMotionCancellable;
}

@property (nonatomic) _Bool hidden;
@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (_Bool)isHidden;
- (id)init;
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)didMoveToWindow;
- (void)applicationWillEnterForeground;
- (void)textSizeDidChange;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC13XDesignSystem12MarqueeLabel_h */
