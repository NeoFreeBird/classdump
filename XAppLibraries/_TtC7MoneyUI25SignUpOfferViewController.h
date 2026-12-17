//
#ifndef _TtC7MoneyUI25SignUpOfferViewController_h
#define _TtC7MoneyUI25SignUpOfferViewController_h
@import Foundation;

@class MoneyCore.SignUpOfferViewModel, MoneyUI.SignUpCarouselView, Swift.Bool, _$s13XDesignSystem16TrayFootnoteViewCMn ?, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?, _$syycSg;

@interface MoneyUI.SignUpOfferViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.SignUpOfferViewModel viewModel;
    MoneyUI.SignUpCarouselView carouselView;
    nominal type descriptor for XDesignSystem.TrayFootnoteView ? footnoteView;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    Swift.Bool isStartingShown;
    (() -> ())? onTrayLockChange;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI25SignUpOfferViewController_h */
