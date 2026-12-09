//
#ifndef _TtC8Payments20PaymentsTrayIconView_h
#define _TtC8Payments20PaymentsTrayIconView_h
@import Foundation;

@class UIView, _$s12CoreGraphics7CGFloatVMn, _$sSo11UIImageViewC;

@interface Payments.PaymentsTrayIconView : UIView { // (Swift)
    /* instance variables */
    __C.UIImageView iconView;
    nominal type descriptor for CoreGraphics.CGFloat side;
    nominal type descriptor for CoreGraphics.CGFloat margin;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC8Payments20PaymentsTrayIconView_h */
