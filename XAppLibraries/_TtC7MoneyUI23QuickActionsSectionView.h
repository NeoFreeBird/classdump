//
#ifndef _TtC7MoneyUI23QuickActionsSectionView_h
#define _TtC7MoneyUI23QuickActionsSectionView_h
@import Foundation;

@class MoneyCore.QuickActionsViewModel, UIView, _$s7Combine14AnyCancellableCMn ?, _$sSa -> MoneyCore.QuickAction, _$sSo11UIStackViewC;

@interface MoneyUI.QuickActionsSectionView : UIView { // (Swift)
    /* instance variables */
    MoneyCore.QuickActionsViewModel viewModel;
    __C.UIStackView stack;
    Swift.Array -> MoneyCore.QuickAction shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI23QuickActionsSectionView_h */
