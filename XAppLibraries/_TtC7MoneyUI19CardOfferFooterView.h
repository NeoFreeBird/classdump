//
#ifndef _TtC7MoneyUI19CardOfferFooterView_h
#define _TtC7MoneyUI19CardOfferFooterView_h
@import Foundation;

@class MoneyCore.CardOfferState ?, MoneyCore.CardOfferViewModel, UIView, _$s13XDesignSystem10LinkedTextCMn, _$s13XDesignSystem6ButtonCMn ?, _$s7Combine14AnyCancellableCMn ?, _$sSo11UIStackViewC, _$sSo7UILabelC;

@interface MoneyUI.CardOfferFooterView : UIView { // (Swift)
    /* instance variables */
    MoneyCore.CardOfferViewModel viewModel;
    __C.UIStackView stack;
    __C.UILabel alertLabel;
    nominal type descriptor for XDesignSystem.LinkedText agreementsText;
    nominal type descriptor for XDesignSystem.Button ? orderButton;
    MoneyCore.CardOfferState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)readFonts;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI19CardOfferFooterView_h */
