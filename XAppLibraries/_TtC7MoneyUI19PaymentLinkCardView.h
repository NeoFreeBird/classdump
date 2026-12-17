//
#ifndef _TtC7MoneyUI19PaymentLinkCardView_h
#define _TtC7MoneyUI19PaymentLinkCardView_h
@import Foundation;

@class MoneyCore.PaymentLinkCard, MoneyUI.MoneyImageLoad ?, MoneyUI.PaymentLinkCardView.Loaded ?, UIView, _$sSo11UIImageViewC;

@interface MoneyUI.PaymentLinkCardView : UIView { // (Swift)
    /* instance variables */
    MoneyCore.PaymentLinkCard card;
    __C.UIImageView imageView;
    MoneyUI.MoneyImageLoad ? load;
    MoneyUI.PaymentLinkCardView.Loaded ? loaded;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)didMoveToWindow;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI19PaymentLinkCardView_h */
