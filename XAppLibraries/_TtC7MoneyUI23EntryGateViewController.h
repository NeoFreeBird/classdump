//
#ifndef _TtC7MoneyUI23EntryGateViewController_h
#define _TtC7MoneyUI23EntryGateViewController_h
@import Foundation;

@class MoneyCore.EntryGatePhase ?, MoneyCore.EntryGateViewModel, UIViewController, _$s7Combine14AnyCancellableCMn ?, _$sSo16UIViewControllerCSg, _$sSo23UIActivityIndicatorViewC, _$sSo6UIViewCSg, _$syycSg;

@interface MoneyUI.EntryGateViewController : UIViewController { // (Swift)
    /* instance variables */
    __C.UIViewController? screenViewController;
    (() -> ())? onScreenChange;
    MoneyCore.EntryGateViewModel viewModel;
    __C.UIActivityIndicatorView spinner;
    __C.UIView? pageView;
    MoneyCore.EntryGatePhase ? phaseShown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI23EntryGateViewController_h */
