//
#ifndef _TtC7MoneyUI30PaymentLinkReadyViewController_h
#define _TtC7MoneyUI30PaymentLinkReadyViewController_h
@import Foundation;

@class MoneyCore.PaymentLinkReadyViewModel, MoneyUI.MoneyFooterButtonsView, MoneyUI.MoneyPinnedFooter ?, UIViewController, _$sSaySo7UILabelCG, _$sSo11UIStackViewC, _$sSo12UIScrollViewC, _$sSo7UILabelC;

@interface MoneyUI.PaymentLinkReadyViewController : UIViewController { // (Swift)
    /* instance variables */
    MoneyCore.PaymentLinkReadyViewModel viewModel;
    __C.UIScrollView scrollView;
    __C.UIStackView contentStack;
    MoneyUI.MoneyFooterButtonsView buttons;
    __C.UILabel titleLabel;
    [__C.UILabel] bodyLabels;
    MoneyUI.MoneyPinnedFooter ? $__lazy_storage_$_pinnedFooter;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (void)viewDidLayoutSubviews;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI30PaymentLinkReadyViewController_h */
