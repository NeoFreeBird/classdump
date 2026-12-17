//
#ifndef _TtC7MoneyUI30CardOrderAddressViewController_h
#define _TtC7MoneyUI30CardOrderAddressViewController_h
@import Foundation;

#include "_TtC7MoneyUI30MoneyAddressTrayViewController.h"

@class MoneyCore.CardOrderAddressState ?, MoneyCore.CardOrderAddressViewModel, _$s13XDesignSystem9ListItemsCMn, _$s7Combine14AnyCancellableCMn ?, _$sSo7UILabelCSgXw;

@interface MoneyUI.CardOrderAddressViewController : MoneyUI.MoneyAddressTrayViewController { // (Swift)
    /* instance variables */
    MoneyCore.CardOrderAddressViewModel viewModel;
    nominal type descriptor for XDesignSystem.ListItems choicesList;
    MoneyCore.CardOrderAddressState ? shown;
    weak __C.UILabel? correctionLabel;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (void)viewDidLoad;
- (void)textSizeDidChange;

@end

#endif /* _TtC7MoneyUI30CardOrderAddressViewController_h */
