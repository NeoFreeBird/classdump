//
#ifndef _TtC7MoneyUI15MoneyFittedView_h
#define _TtC7MoneyUI15MoneyFittedView_h
@import Foundation;

@class UIView, _$s12CoreGraphics7CGFloatVMn ?, _$sSo6UIViewC;

@interface MoneyUI.MoneyFittedView : UIView { // (Swift)
    /* instance variables */
    __C.UIView content;
    nominal type descriptor for CoreGraphics.CGFloat ? fittedWidth;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI15MoneyFittedView_h */
