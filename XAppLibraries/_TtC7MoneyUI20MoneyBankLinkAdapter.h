//
#ifndef _TtC7MoneyUI20MoneyBankLinkAdapter_h
#define _TtC7MoneyUI20MoneyBankLinkAdapter_h
@import Foundation;

@class MoneyCore.BankLinkViewModel, _$s7Combine14AnyCancellableCMn ?, _$s7LinkKit7HandlerMp ?, _$sSo16UIViewControllerCSgXw, _$syycSg, _TtCs12_SwiftObject;

@interface MoneyUI.MoneyBankLinkAdapter : Swift._SwiftObject { // (Swift)
    /* instance variables */
    (() -> ())? onNeedsTheScreen;
    MoneyCore.BankLinkViewModel viewModel;
    protocol descriptor for LinkKit.Handler ? handler;
    weak __C.UIViewController? presenter;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

@end

#endif /* _TtC7MoneyUI20MoneyBankLinkAdapter_h */
