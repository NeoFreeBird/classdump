//
#ifndef _TtC7MoneyUI29AgentConnectionViewController_h
#define _TtC7MoneyUI29AgentConnectionViewController_h
@import Foundation;

@class MoneyCore.AgentConnectionState, MoneyCore.AgentConnectionViewModel, _$s13XDesignSystem30TrayInputContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?, _$sSo7UILabelCSgXw, _$syycSg;

@interface MoneyUI.AgentConnectionViewController : type metadata for XDesignSystem.TrayInputContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.AgentConnectionViewModel viewModel;
    MoneyCore.AgentConnectionState shown;
    weak __C.UILabel? subtitleLabel;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    (() -> ())? onTrayLockChange;
}

/* instance methods */
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (void)viewDidAppear:(_Bool)appear;

@end

#endif /* _TtC7MoneyUI29AgentConnectionViewController_h */
