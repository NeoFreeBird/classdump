//
#ifndef _TtC7MoneyUI8CardView_h
#define _TtC7MoneyUI8CardView_h
@import Foundation;

@class MoneyCore.CardState ?, MoneyCore.MoneyError _$scSg ->, MoneyUI.CardBackView, MoneyUI.CardBannerView, MoneyUI.CardBorderView, MoneyUI.CardDetailsControl, MoneyUI.CardDetailsFaceView, MoneyUI.MoneyImageLoad ?, Swift.Bool, UIView, _$sSSSg, _$sSa -> MoneyCore.CardTag ?, _$sSi, _$sSo11UIImageViewC, _$sSo11UIStackViewC, _$sSo22UIAccessibilityElementCSg, _$sSo6UIViewC, _$sSo7UILabelC, _$ss6ResultOMn MoneyCore.MoneySensitive _$sSS -> MoneyCore.MoneyError _$sGSSYacSg, _$ss6ResultOMn _$syyt MoneyCore.MoneyError _$sGyYacSg, _$sySbcSg, _$syycSg;

@interface MoneyUI.CardView : UIView { // (Swift)
    /* instance variables */
    __C.UIView cardBody;
    __C.UIView frontView;
    MoneyUI.CardBorderView borderView;
    __C.UIImageView imageView;
    __C.UIStackView tagsStack;
    __C.UILabel titleLabel;
    MoneyUI.CardBannerView bannerView;
    MoneyUI.CardBackView backView;
    MoneyUI.CardDetailsFaceView detailsBackView;
    MoneyUI.CardDetailsControl showDetailsControl;
    __C.UIAccessibilityElement? $__lazy_storage_$_summaryElement;
    MoneyCore.CardState ? card;
    Swift.Bool showsBack;
    Swift.Bool restsOnBack;
    nominal type descriptor for Swift.Result  empty-list () MoneyCore.MoneyError _$sGyYacSg prepareSession;
    nominal type descriptor for Swift.Result MoneyCore.MoneySensitive Swift.String -> MoneyCore.MoneyError _$sGSSYacSg sessionSecret;
    (() -> ())? onRevealDetails;
    ((Swift.Bool) -> ())? onHideDetails;
    (() -> ())? onDetailsUnlocked;
    (() -> ())? onDetailsReady;
    MoneyCore.MoneyError _$scSg -> onDetailsFailed;
    (() -> ())? onCopiedCardNumber;
    Swift.Bool standsInDepth;
    (() -> ())? onDepthChange;
    Swift.Int turnCount;
    MoneyUI.MoneyImageLoad ? backLoad;
    Swift.String? loadedBackKey;
    (() -> ())? onBannerTap;
    Swift.Array -> MoneyCore.CardTag ? shownTags;
    MoneyUI.MoneyImageLoad ? load;
    Swift.String? loadedKey;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (_Bool)accessibilityActivate;
- (void)layoutSubviews;
- (void)textSizeDidChange;

@end

#endif /* _TtC7MoneyUI8CardView_h */
