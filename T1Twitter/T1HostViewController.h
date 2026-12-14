//
#ifndef T1HostViewController_h
#define T1HostViewController_h
@import Foundation;

#include "OCFFlow-Protocol.h"
#include "OCFFlowStateObserver-Protocol.h"
#include "T1AppNavigationProvider-Protocol.h"
#include "T1AppNavigationProviderFactory-Protocol.h"
#include "T1LoginChallengeProtocol-Protocol.h"
#include "T1OnboardingFlowMonitor.h"
#include "T1SignedOutNavigation-Protocol.h"
#include "T1URLProtocolDefaultHandlerEvent.h"
#include "TFNLaunchScreenAnimating-Protocol.h"
#include "TFNPresentationInterceptor-Protocol.h"
#include "TFNTwitterRecurringTaskContextPanelIDProvider-Protocol.h"
#include "_TtP24TwitterOnboardingFeature31TwitterOnboardingFlowController_-Protocol.h"

@class NSString, TFNTwitterAdsTPMIdSyncManager, TFNWindowRootViewController, UIViewController;

@interface T1HostViewController : TFNWindowRootViewController <TFNTwitterRecurringTaskContextPanelIDProvider, OCFFlowStateObserver, TFNPresentationInterceptor, TFNLaunchScreenAnimating, T1SignedOutNavigation>

@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;
@property (retain, nonatomic) T1URLProtocolDefaultHandlerEvent *pendingLoggedInURLEvent;
@property (retain, nonatomic) T1URLProtocolDefaultHandlerEvent *pendingBootImmediateURLEvent;
@property (copy, nonatomic) id /* block */ onboardingFlowCompletion;
@property (retain, nonatomic) id <T1AppNavigationProviderFactory> appNavigationProviderFactory;
@property (retain, nonatomic) id <TwitterOnboardingFeature.TwitterOnboardingFlowController> onboardingFlowController;
@property (retain, nonatomic) T1OnboardingFlowMonitor *signedInOnboardingFlowMonitor;
@property (retain, nonatomic) T1OnboardingFlowMonitor *signedOutOnboardingFlowMonitor;
@property (retain, nonatomic) TFNTwitterAdsTPMIdSyncManager *tpmIdSyncManager;
@property (retain, nonatomic) UIViewController<T1AppNavigationProvider> *appNavigationController;
@property (readonly, nonatomic) long long launchScreenAnimationState;
@property (nonatomic) _Bool skipsAnimatedLaunchScreen;
@property (readonly, nonatomic) UIViewController *currentViewController;
@property (readonly, nonatomic) _Bool showedSignedOutScreen;
@property (readonly, nonatomic) _Bool showedUpdatePrompt;
@property (readonly, nonatomic) id <OCFFlow> signedOutOnboardingFlow;
@property (readonly, nonatomic) id <OCFFlow> signedInOnboardingFlow;
@property (retain, nonatomic) id <T1LoginChallengeProtocol> loginChallengeProvider;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;
@property (readonly, nonatomic) _Bool launchScreenAnimationInProgress;

/* class methods */
+ (void)createSharedHostViewControllerForAppEventHandler:(id)handler fromSelector:(SEL)selector appNavigationProviderFactory:(id)factory;
+ (id)sharedHostViewController;

/* instance methods */
- (long long)currentPanelID;
- (id)init;
- (void)viewWillTransitionToSize:(struct CGSize { double x0; double x1; })size withTransitionCoordinator:(id)coordinator;
- (void)presentViewController:(id)controller animated:(_Bool)animated completion:(id /* block */)completion;
- (void)_useViewController:(id)controller forAccount:(id)account animated:(_Bool)animated completion:(id /* block */)completion;
- (void)_t1_showAnimatedLaunchScreenIfNeeded;
- (_Bool)isLaunchScreenAnimationInProgress;
- (void)_t1_updateBackgroundColor;
- (id)currentAccount;
- (id)appNavigation;
- (id)appNavigationDocking;
- (void)_t1_accountFeatureSwitchesDidUpdate:(id)update;
- (void)_t1_scribeSubscriptionsDisabledIfNecessaryForAccount:(id)account;
- (void)_requestAnalyticsIdBlobsIfNecessaryForAccount:(id)account;
- (void)viewAccount:(id)account animated:(_Bool)animated;
- (void)viewAccount:(id)account withPanelID:(long long)id animated:(_Bool)animated;
- (void)viewAccount:(id)account withPanelID:(long long)id animated:(_Bool)animated completion:(id /* block */)completion;
- (void)viewAccount:(id)account withPanelID:(long long)id preserveModals:(_Bool)modals animated:(_Bool)animated completion:(id /* block */)completion;
- (void)viewAccount:(id)account withPanelID:(long long)id preserveModals:(_Bool)modals additionalViewController:(id)controller animated:(_Bool)animated completion:(id /* block */)completion;
- (void)viewBootViewController;
- (void)viewSignedOutAnimated:(_Bool)animated;
- (void)makeOnboardingViewControllerWithCompletion:(id /* block */)completion;
- (void)makeQuickAuthViewControllerIfAvailableWithCompletion:(id /* block */)completion;
- (void)attemptKeychainLoginWithRuntime:(id)runtime;
- (void)viewUpdatePrompt;
- (void)setupWithAccount:(id)account;
- (void)traitCollectionDidChange:(id)change;
- (void)registerOnboardingFlow:(id)flow signedIn:(_Bool)in;
- (void)saveViewControllerState;
- (void)restoreUserActivityState:(id)state;
- (void)handleRootViewControllerSetupWithAccount:(id)account;
- (void)showLoginPrefilledWithUsername:(id)username completion:(id /* block */)completion;
- (void)viewDidLoad;
- (void)viewDidAppear:(_Bool)appear;
- (unsigned long long)supportedInterfaceOrientations;
- (_Bool)shouldAutorotate;
- (long long)preferredStatusBarStyle;
- (_Bool)prefersStatusBarHidden;
- (id)childViewControllerForStatusBarStyle;
- (id)childViewControllerForStatusBarHidden;
- (id)childViewControllerForScreenEdgesDeferringSystemGestures;
- (_Bool)canBecomeFirstResponder;
- (_Bool)becomeFirstResponder;
- (id)navigationMetadataViewController;
- (void)showSignupFlowWithSource:(long long)source completion:(id /* block */)completion;
- (void)showSignupFlowWithSource:(long long)source redirectUrl:(id)url completion:(id /* block */)completion;
- (void)showLoginFlowWithSource:(long long)source completion:(id /* block */)completion;
- (void)showJetfuelPageWithPath:(id)path source:(long long)source completion:(id /* block */)completion;
- (void)showOnboardingFlowWithFlowSpec:(id)spec source:(long long)source cancellable:(_Bool)cancellable completion:(id /* block */)completion flowCompletion:(id /* block */)completion;
- (void)_signInToAccountWithUsername:(id)username completion:(id /* block */)completion;
- (void)flow:(id)flow stateDidChange:(long long)change withAccount:(id)account flowStatus:(long long)status;
- (id)tfs_debugStrings;
- (id)viewController:(id)controller willPresentWithPresentationInfo:(id)info;
- (_Bool)_t1_shouldHoldDeeplinkPresentation;
- (_Bool)_t1_isShowingSignedOutOnboarding;
- (id)_t1_URLEventWithURL:(id)url context:(id)context;
- (void)_t1_resumeImmediateURLHeldDuringBoot;
- (_Bool)handleURL:(id)url context:(id)context;
- (void)processPendingLoggedInEvent;
- (void)applicationDidEnterBackground;
- (void)_t1_configureSharedViewCacheForAccount:(id)account;
- (void)_t1_configureTimelineCellWorkReductionForAccount:(id)account;
- (void)_t1_configureLingerScribingForAccount:(id)account;
- (id)scribe;
- (id)scribeSection;

@end

#endif /* T1HostViewController_h */
