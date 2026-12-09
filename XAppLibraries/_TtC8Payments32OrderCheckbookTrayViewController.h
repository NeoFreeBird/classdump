//
#ifndef _TtC8Payments32OrderCheckbookTrayViewController_h
#define _TtC8Payments32OrderCheckbookTrayViewController_h
@import Foundation;

@class Payments.OrderCheckbookDraft, Payments.PaymentsContext, Payments.PaymentsContextPresenter, Payments.PaymentsContextServices, Swift.Bool, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?, _$sSo16UIViewControllerCSg;

@interface Payments.OrderCheckbookTrayViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    Payments.PaymentsContext context;
    Payments.PaymentsContextServices services;
    Payments.PaymentsContextPresenter presenter;
    Payments.OrderCheckbookDraft draft;
    __C.UIViewController? hostingController;
    Swift.Bool isOrdering;
    nominal type descriptor for Combine.AnyCancellable ? mailingAddressesSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)preferredContentSizeDidChangeForChildContentContainer:(id)container;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC8Payments32OrderCheckbookTrayViewController_h */
