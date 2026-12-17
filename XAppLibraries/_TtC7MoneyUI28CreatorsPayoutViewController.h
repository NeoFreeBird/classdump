//
#ifndef _TtC7MoneyUI28CreatorsPayoutViewController_h
#define _TtC7MoneyUI28CreatorsPayoutViewController_h
@import Foundation;

@class MoneyCore.CreatorsPayoutNotice ?, MoneyCore.CreatorsPayoutViewModel, UIViewController, _$s7Combine14AnyCancellableCMn ?, _$sSo23UIActivityIndicatorViewC, _$sSo6UIViewCSg;

@interface MoneyUI.CreatorsPayoutViewController : UIViewController { // (Swift)
    /* instance variables */
    MoneyCore.CreatorsPayoutViewModel viewModel;
    __C.UIActivityIndicatorView spinner;
    __C.UIView? noticeView;
    MoneyCore.CreatorsPayoutNotice ? noticeShown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI28CreatorsPayoutViewController_h */
