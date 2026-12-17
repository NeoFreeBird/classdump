//
#ifndef _TtC7MoneyUI33AgentConnectionLinkViewController_h
#define _TtC7MoneyUI33AgentConnectionLinkViewController_h
@import Foundation;

@class MoneyCore.AgentConnectionLinkViewModel, UIViewController, _$s7Combine14AnyCancellableCMn ?, _$sSo23UIActivityIndicatorViewC;

@interface MoneyUI.AgentConnectionLinkViewController : UIViewController { // (Swift)
    /* instance variables */
    MoneyCore.AgentConnectionLinkViewModel viewModel;
    __C.UIActivityIndicatorView spinner;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI33AgentConnectionLinkViewController_h */
