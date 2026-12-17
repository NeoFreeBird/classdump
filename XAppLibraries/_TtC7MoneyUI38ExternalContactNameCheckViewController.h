//
#ifndef _TtC7MoneyUI38ExternalContactNameCheckViewController_h
#define _TtC7MoneyUI38ExternalContactNameCheckViewController_h
@import Foundation;

@class MoneyCore.ExternalContactNameCheckViewModel, Swift.Bool, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?, _$syycSg;

@interface MoneyUI.ExternalContactNameCheckViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.ExternalContactNameCheckViewModel viewModel;
    Swift.Bool isSaving;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    (() -> ())? onTrayLockChange;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI38ExternalContactNameCheckViewController_h */
