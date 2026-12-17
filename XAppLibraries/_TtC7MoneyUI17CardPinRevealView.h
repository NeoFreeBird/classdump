//
#ifndef _TtC7MoneyUI17CardPinRevealView_h
#define _TtC7MoneyUI17CardPinRevealView_h
@import Foundation;

@class MoneyCore.CardPinRow ?, MoneyCore.MoneyError _$scSg ->, MoneyUI.MoneyStripeElementsView ?, UIView, _$sSo11UIImageViewC, _$sSo18NSLayoutConstraintCSg, _$sSo23UIActivityIndicatorViewC, _$sSo6UIViewC, _$sSo7UILabelC, _$sSo8UIButtonC, _$ss6ResultOMn MoneyCore.MoneySensitive _$sSS -> MoneyCore.MoneyError _$sGSSYacSg, _$ss6ResultOMn _$syyt MoneyCore.MoneyError _$sGyYacSg, _$syycSg;

@interface MoneyUI.CardPinRevealView : UIView { // (Swift)
    /* instance variables */
    __C.UIView tile;
    __C.UIImageView glyphView;
    __C.UILabel titleLabel;
    __C.UIView pinHost;
    __C.UILabel maskedLabel;
    __C.UIActivityIndicatorView spinner;
    __C.UIButton eyeButton;
    MoneyUI.MoneyStripeElementsView ? elements;
    MoneyCore.CardPinRow ? shown;
    __C.NSLayoutConstraint? $__lazy_storage_$_pinWidth;
    __C.NSLayoutConstraint? $__lazy_storage_$_pinHeight;
    nominal type descriptor for Swift.Result  empty-list () MoneyCore.MoneyError _$sGyYacSg prepareSession;
    nominal type descriptor for Swift.Result MoneyCore.MoneySensitive Swift.String -> MoneyCore.MoneyError _$sGSSYacSg sessionSecret;
    (() -> ())? onReveal;
    (() -> ())? onHide;
    (() -> ())? onReady;
    MoneyCore.MoneyError _$scSg -> onFailed;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (void)readFonts;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (id)initWithCoder:(id)coder;
- (void)dealloc;

@end

#endif /* _TtC7MoneyUI17CardPinRevealView_h */
