//
#ifndef _TtC7MoneyUI17CardMiniatureView_h
#define _TtC7MoneyUI17CardMiniatureView_h
@import Foundation;

@class MoneyUI.MoneyImageLoad ?, Swift.Bool, UIView, _$s12CoreGraphics7CGFloatVMn, _$sSS, _$sSo11UIImageViewC;

@interface MoneyUI.CardMiniatureView : UIView { // (Swift)
    /* instance variables */
    __C.UIImageView imageView;
    Swift.String address;
    nominal type descriptor for CoreGraphics.CGFloat width;
    MoneyUI.MoneyImageLoad ? load;
    Swift.Bool hasAskedForThePicture;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)didMoveToWindow;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI17CardMiniatureView_h */
