//
#ifndef _TtC7MoneyUI25MoneyDirectDepositAdapter_h
#define _TtC7MoneyUI25MoneyDirectDepositAdapter_h
@import Foundation;

@class MoneyCore.DirectDepositSwitchViewModel, Swift.Bool, _$s7Combine14AnyCancellableCMn ?, _$sSo16UIViewControllerCSgXw, _$syycSg, _TtCs12_SwiftObject;

@interface MoneyUI.MoneyDirectDepositAdapter : Swift._SwiftObject { // (Swift)
    /* instance variables */
    (() -> ())? onNeedsTheScreen;
    MoneyCore.DirectDepositSwitchViewModel viewModel;
    Swift.Bool standsOverTheTray;
    weak __C.UIViewController? shown;
    Swift.Bool isUp;
    Swift.Bool isShownOverATray;
    Swift.Bool hasEnded;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

@end

#endif /* _TtC7MoneyUI25MoneyDirectDepositAdapter_h */
