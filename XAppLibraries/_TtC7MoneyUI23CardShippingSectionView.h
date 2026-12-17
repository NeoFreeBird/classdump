//
#ifndef _TtC7MoneyUI23CardShippingSectionView_h
#define _TtC7MoneyUI23CardShippingSectionView_h
@import Foundation;

@class MoneyCore.CardShippingState ?, MoneyCore.CardShippingViewModel, UIView, _$s7Combine14AnyCancellableCMn ?, _$sSo11UIStackViewC;

@interface MoneyUI.CardShippingSectionView : UIView { // (Swift)
    /* instance variables */
    MoneyCore.CardShippingViewModel viewModel;
    __C.UIStackView stack;
    __C.UIStackView tilesRow;
    __C.UIStackView stepsStack;
    MoneyCore.CardShippingState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)textSizeDidChange;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI23CardShippingSectionView_h */
