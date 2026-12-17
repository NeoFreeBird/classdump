//
#ifndef _TtC7MoneyUI24UrgentNoticesSectionView_h
#define _TtC7MoneyUI24UrgentNoticesSectionView_h
@import Foundation;

@class MoneyCore.NoticesState ?, MoneyCore.NoticesViewModel, UIView, _$s7Combine14AnyCancellableCMn ?, _$sSo11UIStackViewC;

@interface MoneyUI.UrgentNoticesSectionView : UIView { // (Swift)
    /* instance variables */
    MoneyCore.NoticesViewModel viewModel;
    __C.UIStackView stack;
    MoneyCore.NoticesState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI24UrgentNoticesSectionView_h */
