//
#ifndef _TtC7MoneyUI29PendingInvitationsSectionView_h
#define _TtC7MoneyUI29PendingInvitationsSectionView_h
@import Foundation;

@class MoneyCore.PendingInvitationsState ?, MoneyCore.PendingInvitationsViewModel, UIView, _$s7Combine14AnyCancellableCMn ?, _$sSo11UIStackViewC;

@interface MoneyUI.PendingInvitationsSectionView : UIView { // (Swift)
    /* instance variables */
    MoneyCore.PendingInvitationsViewModel viewModel;
    __C.UIStackView stack;
    MoneyCore.PendingInvitationsState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI29PendingInvitationsSectionView_h */
