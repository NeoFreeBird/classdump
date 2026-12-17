//
#ifndef _TtC7MoneyUI17MoneyTrayWaitView_h
#define _TtC7MoneyUI17MoneyTrayWaitView_h
@import Foundation;

@class UIView, _$sSo23UIActivityIndicatorViewC;

@interface MoneyUI.MoneyTrayWaitView : UIView { // (Swift)
    /* instance variables */
    __C.UIActivityIndicatorView spinner;
}

/* instance methods */
- (id)init;
- (id)initWithCoder:(id)coder;
- (void)didMoveToWindow;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI17MoneyTrayWaitView_h */
