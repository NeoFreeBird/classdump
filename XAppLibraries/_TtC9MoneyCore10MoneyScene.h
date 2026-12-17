//
#ifndef _TtC9MoneyCore10MoneyScene_h
#define _TtC9MoneyCore10MoneyScene_h
@import Foundation;

@class MoneyCore.CredentialAddition _$syYaYbc3run_ -> MoneyCore.MoneyFailureCause _$sYaYbc13reportFailuretSg, MoneyCore.ModalNavigator, MoneyCore.MoneyClosedReason ?, MoneyCore.MoneyCommandQueue MoneyCore.MoneyScene.Command, MoneyCore.MoneyEntry ?, MoneyCore.MoneyHiddenMessage _$s_ -> MoneyCore.MoneyError _$stYaYbcSg, MoneyCore.MoneyMark, MoneyCore.MoneyMark _$sYbScMYccSg ->, MoneyCore.MoneyPrivacyCover, MoneyCore.MoneyRunningSceneWait, MoneyCore.MoneyRuntime, MoneyCore.MoneySceneRootEnd, MoneyCore.MoneySceneWait, MoneyCore.StackNavigator, Swift.Bool, _$s7Combine14AnyCancellableCMn ?, _$sS2bYaYbcSg, _$sSS, _$syyYbScMYcc, _$syyYbScMYccSg, _TtCs12_SwiftObject;

@interface MoneyCore.MoneyScene : Swift._SwiftObject { // (Swift)
    /* instance variables */
    MoneyCore.MoneyRuntime runtime;
    MoneyCore.StackNavigator stack;
    MoneyCore.ModalNavigator modal;
    Swift.Bool isOnScreen;
    MoneyCore.MoneyPrivacyCover privacyCover;
    Swift.String accountID;
    Swift.Bool isAFlow;
    Swift.String titleWhileHidden;
    MoneyCore.MoneyCommandQueue MoneyCore.MoneyScene.Command commands;
    MoneyCore.MoneySceneWait sessionWait;
    MoneyCore.MoneySceneWait maintenanceCheck;
    MoneyCore.MoneyClosedReason ? closedReasonSaid;
    nominal type descriptor for Combine.AnyCancellable ? markSubscription;
    nominal type descriptor for Combine.AnyCancellable ? entrySubscription;
    (@Swift.MainActor @Sendable () -> ())? appUpdate;
    (@Swift.MainActor @Sendable () -> ())? staleSettingsReport;
    MoneyCore.CredentialAddition _$syYaYbc3run_ -> MoneyCore.MoneyFailureCause _$sYaYbc13reportFailuretSg accessHandoff;
    (@Sendable (Swift.Bool) async -> Swift.Bool)? signInRetry;
    MoneyCore.MoneyEntry ? entry;
    MoneyCore.MoneyHiddenMessage  first-element-marker  -> MoneyCore.MoneyError _$stYaYbcSg signInFailureReport;
    MoneyCore.MoneyRunningSceneWait runningSignInRetry;
    MoneyCore.MoneySceneRootEnd rootEnd;
    @Swift.MainActor @Sendable () -> () showImpressions;
    (@Swift.MainActor @Sendable () -> ())? onHostClosedWhatWasPresented;
    nominal type descriptor for Combine.AnyCancellable ? hostClosureSubscription;
    MoneyCore.MoneyMark mark;
    MoneyCore.MoneyMark _$sYbScMYccSg -> markObserver;
}

@end

#endif /* _TtC9MoneyCore10MoneyScene_h */
