//
#ifndef _TtC7MoneyUI19CardDetailsFaceView_h
#define _TtC7MoneyUI19CardDetailsFaceView_h
@import Foundation;

@class MoneyCore.CardDetailsFace ?, MoneyCore.MoneyError _$scSg ->, MoneyUI.CardDetailsControl, MoneyUI.MoneyStripeElementsView ?, UIView, _$sSo23UIActivityIndicatorViewC, _$sSo6UIViewC, _$ss6ResultOMn MoneyCore.MoneySensitive _$sSS -> MoneyCore.MoneyError _$sGSSYacSg, _$ss6ResultOMn _$syyt MoneyCore.MoneyError _$sGyYacSg, _$sySbcSg, _$syycSg;

@interface MoneyUI.CardDetailsFaceView : UIView { // (Swift)
    /* instance variables */
    __C.UIView elementsHost;
    MoneyUI.CardDetailsControl hideControl;
    __C.UIActivityIndicatorView spinner;
    MoneyUI.MoneyStripeElementsView ? elements;
    MoneyCore.CardDetailsFace ? shown;
    ((Swift.Bool) -> ())? onHide;
    (() -> ())? onUnlocked;
    (() -> ())? onReady;
    MoneyCore.MoneyError _$scSg -> onFailed;
    (() -> ())? onCopyNumber;
    nominal type descriptor for Swift.Result  empty-list () MoneyCore.MoneyError _$sGyYacSg prepareSession;
    nominal type descriptor for Swift.Result MoneyCore.MoneySensitive Swift.String -> MoneyCore.MoneyError _$sGSSYacSg sessionSecret;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC7MoneyUI19CardDetailsFaceView_h */
