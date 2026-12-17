//
#ifndef _TtC7MoneyUI21FiledW9ViewController_h
#define _TtC7MoneyUI21FiledW9ViewController_h
@import Foundation;

@class MoneyCore.FiledW9State ?, MoneyCore.FiledW9ViewModel, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?;

@interface MoneyUI.FiledW9ViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.FiledW9ViewModel viewModel;
    MoneyCore.FiledW9State ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI21FiledW9ViewController_h */
