//
#ifndef _TtC7MoneyUI22CashDepositBarcodeView_h
#define _TtC7MoneyUI22CashDepositBarcodeView_h
@import Foundation;

@class UIView, _$sSo11UIImageViewC, _$sSo6UIViewC;

@interface MoneyUI.CashDepositBarcodeView : UIView { // (Swift)
    /* instance variables */
    __C.UIView logoBackgroundView;
    __C.UIImageView logoView;
    __C.UIImageView barcodeView;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI22CashDepositBarcodeView_h */
