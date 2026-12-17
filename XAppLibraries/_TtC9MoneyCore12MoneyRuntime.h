//
#ifndef _TtC9MoneyCore12MoneyRuntime_h
#define _TtC9MoneyCore12MoneyRuntime_h
@import Foundation;

@class MoneyCore.MoneyAnalyticsEvent _$sYbScMYccSg ->, MoneyCore.MoneyDeviceKeyTrouble ?, MoneyCore.MoneyFeedback _$sYbScMYccSg ->, MoneyCore.MoneyHiddenMessage ?, MoneyCore.MoneyHiddenMessage _$s_ -> MoneyCore.MoneyError _$stYbScMYccSg, MoneyCore.MoneyRootState, MoneyCore.MoneyRoute _$s_yXl -> MoneyCore.RouteOutcome _$sYbScMYcctYbScMYccSg, MoneyCore.MoneyUnlockFailure ?, MoneyCore.NavigationCommand _$s_yXltYbScMYccSg ->, Swift.Bool, _$s7Combine14AnyCancellableCMn ?, _$s7Combine18PassthroughSubjectCMn _$syyt _$ss5NeverOMn, _$sSSSg, _$sSa -> MoneyCore.MoneyFeedback _$sSgyYaYbc, _$sSayyyYbScMYccG, _$sSbyXlYbScMYccSg, _$sSbyYbScMYcc, _$sSi, _$sySbYbScMYccSg, _$sySb_ MoneyCore.MoneyHiddenMessage _$sSgtYbScMYccSg, _$syyYbScMYccSg, _TtCs12_SwiftObject;

@interface MoneyCore.MoneyRuntime : Swift._SwiftObject { // (Swift)
    /* instance variables */
    MoneyCore.MoneyRootState rootState;
    Swift.Int effectsInFlight;
    [@Swift.MainActor @Sendable () -> ()] quietHandlers;
    MoneyCore.MoneyFeedback _$sYbScMYccSg -> feedbackPresenter;
     empty-list Swift.Bool first-element-marker  MoneyCore.MoneyHiddenMessage _$sSgtYbScMYccSg contentHiddenObserver;
    MoneyCore.MoneyAnalyticsEvent _$sYbScMYccSg -> reporter;
    (@Swift.MainActor @Sendable () -> ())? contentDidHideHandler;
    (@Swift.MainActor @Sendable () -> ())? contentStaysHiddenHandler;
    (@Swift.MainActor @Sendable () -> ())? hiddenMessageHandler;
    (@Swift.MainActor @Sendable () -> ())? closedObserver;
    Swift.Bool sessionHidesContent;
    @Swift.MainActor @Sendable () -> Swift.Bool isSomeoneLetIn;
    (@Swift.MainActor @Sendable () -> ())? sessionAsker;
    Swift.Bool hasAskedForTheSession;
    Swift.Bool isHoldingTheSessionAskForTheHost;
    Swift.Bool isSceneOnScreen;
    Swift.Array -> MoneyCore.MoneyFeedback _$sSgyYaYbc workOnceOffScreen;
    Swift.Bool isScenePresenting;
    MoneyCore.MoneyDeviceKeyTrouble ? deviceKeyTrouble;
    Swift.Bool isAnotherPhoneAsked;
    MoneyCore.MoneyUnlockFailure ? whyLocked;
    Swift.Bool isRetryingSignIn;
    MoneyCore.MoneyHiddenMessage ? signInFailurePageSaid;
    MoneyCore.MoneyHiddenMessage  first-element-marker  -> MoneyCore.MoneyError _$stYbScMYccSg signInFailurePageHandler;
    nominal type descriptor for Combine.AnyCancellable ? whyLockedSubscription;
    (@Swift.MainActor @Sendable (Swift.Bool) -> ())? hiddenWaitObserver;
    (@Swift.MainActor @Sendable () -> ())? sessionStandingObserver;
    @Swift.MainActor @Sendable () -> Swift.Bool offersPinReset;
    nominal type descriptor for Combine.AnyCancellable ? contentHiddenSubscription;
    nominal type descriptor for Combine.AnyCancellable ? closedSubscription;
    nominal type descriptor for Combine.PassthroughSubject  empty-list () nominal type descriptor for Swift.Never pushDidArriveSubject;
    nominal type descriptor for Combine.AnyCancellable ? pushSubscription;
    Swift.String? appName;
    MoneyCore.NavigationCommand _$s_yXltYbScMYccSg -> navigator;
    MoneyCore.MoneyRoute  first-element-marker Swift.AnyObject -> MoneyCore.RouteOutcome _$sYbScMYcctYbScMYccSg presenter;
    (@Swift.MainActor @Sendable (Swift.AnyObject) -> Swift.Bool)? coverReader;
    nominal type descriptor for Combine.PassthroughSubject  empty-list () nominal type descriptor for Swift.Never contentDidShowSubject;
    nominal type descriptor for Combine.PassthroughSubject  empty-list () nominal type descriptor for Swift.Never presentingDidBeginSubject;
    nominal type descriptor for Combine.PassthroughSubject  empty-list () nominal type descriptor for Swift.Never contentDidHideSubject;
    nominal type descriptor for Combine.PassthroughSubject  empty-list () nominal type descriptor for Swift.Never sceneDidLeaveScreenSubject;
    nominal type descriptor for Combine.PassthroughSubject  empty-list () nominal type descriptor for Swift.Never presentingDidEndSubject;
    nominal type descriptor for Combine.PassthroughSubject  empty-list () nominal type descriptor for Swift.Never hiddenMessageDidSaySubject;
}

@end

#endif /* _TtC9MoneyCore12MoneyRuntime_h */
