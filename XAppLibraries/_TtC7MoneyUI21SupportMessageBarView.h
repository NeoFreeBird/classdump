//
#ifndef _TtC7MoneyUI21SupportMessageBarView_h
#define _TtC7MoneyUI21SupportMessageBarView_h
@import Foundation;

#include "UITextViewDelegate-Protocol.h"

@class UIView, _$s12CoreGraphics7CGFloatVMn, _$sSo10UITextViewC, _$sSo18NSLayoutConstraintCSg, _$sSo7UILabelC, _$sSo8UIButtonC, _$sySScSg, _$syycSg;

@interface MoneyUI.SupportMessageBarView : UIView <UITextViewDelegate> { // (Swift)
    /* instance variables */
    ((Swift.String) -> ())? onTextChange;
    (() -> ())? onSend;
    __C.UITextView textView;
    __C.UILabel hintLabel;
    __C.UIButton sendButton;
    __C.NSLayoutConstraint? textHeight;
    nominal type descriptor for CoreGraphics.CGFloat laidOutWidth;
}

/* instance methods */
- (id)init;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)textViewDidChange:(id)change;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI21SupportMessageBarView_h */
