//
#ifndef _TtC7MoneyUI30PreferenceAmountViewController_h
#define _TtC7MoneyUI30PreferenceAmountViewController_h
@import Foundation;

@class MoneyCore.PreferenceAmountViewModel, _$s13XDesignSystem25NumberInputViewControllerCMn, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s7Combine19CurrentValueSubjectCMn _$ss5Int64VMn _$ss5NeverOMn, _$sSh -> _$s7Combine14AnyCancellableCMn;

@interface MoneyUI.PreferenceAmountViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.PreferenceAmountViewModel viewModel;
    nominal type descriptor for Combine.CurrentValueSubject nominal type descriptor for Swift.Int64 nominal type descriptor for Swift.Never typedMicros;
    nominal type descriptor for XDesignSystem.NumberInputViewController input;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI30PreferenceAmountViewController_h */
