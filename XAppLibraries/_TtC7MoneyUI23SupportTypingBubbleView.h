//
#ifndef _TtC7MoneyUI23SupportTypingBubbleView_h
#define _TtC7MoneyUI23SupportTypingBubbleView_h
@import Foundation;

@class UIView, _$s12CoreGraphics7CGFloatVMn, _$sSo11UIImageViewC, __C.UIEdgeInsets;

@interface MoneyUI.SupportTypingBubbleView : UIView { // (Swift)
    /* instance variables */
    __C.UIImageView dots;
    __C.UIEdgeInsets insets;
    nominal type descriptor for CoreGraphics.CGFloat lineHeight;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (id)init;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)didMoveToWindow;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI23SupportTypingBubbleView_h */
