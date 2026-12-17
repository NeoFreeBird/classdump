//
#ifndef _TtC7MoneyUI25MoneyIdentityCheckAdapter_h
#define _TtC7MoneyUI25MoneyIdentityCheckAdapter_h
@import Foundation;

@class MoneyCore.IdentityCheckViewModel, _$s7Combine14AnyCancellableCMn ?, _$sSi, _$sSiSg, _$sSo16UIViewControllerCSgXw, _$syycSg, _TtCs12_SwiftObject;

@interface MoneyUI.MoneyIdentityCheckAdapter : Swift._SwiftObject { // (Swift)
    /* instance variables */
    (() -> ())? onNeedsTheScreen;
    MoneyCore.IdentityCheckViewModel viewModel;
    weak __C.UIViewController? presenter;
    Swift.Int? cameraUp;
    Swift.Int camerasShown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

@end

#endif /* _TtC7MoneyUI25MoneyIdentityCheckAdapter_h */
