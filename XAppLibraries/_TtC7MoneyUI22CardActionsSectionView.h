//
#ifndef _TtC7MoneyUI22CardActionsSectionView_h
#define _TtC7MoneyUI22CardActionsSectionView_h
@import Foundation;

@class MoneyCore.CardActionsState ?, MoneyCore.CardActionsViewModel, MoneyUI.CardWalletButton ?, MoneyUI.CardWarningView, MoneyUI.CashbackCardTileView, MoneyUI.PlacesCardTileView, UIView, _$s13XDesignSystem6ButtonCMn ?, _$s7Combine14AnyCancellableCMn ?, _$sSSSg, _$sSo11UIStackViewC;

@interface MoneyUI.CardActionsSectionView : UIView { // (Swift)
    /* instance variables */
    MoneyCore.CardActionsViewModel viewModel;
    __C.UIStackView stack;
    __C.UIStackView buttons;
    MoneyUI.CardWalletButton ? walletButton;
    nominal type descriptor for XDesignSystem.Button ? manageButton;
    __C.UIStackView tiles;
    MoneyUI.CashbackCardTileView cashbackTile;
    MoneyUI.PlacesCardTileView placesTile;
    MoneyUI.CardWarningView warningView;
    MoneyCore.CardActionsState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    Swift.String? manageTitle;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI22CardActionsSectionView_h */
