//
#ifndef T1TabbedAppNavigation_h
#define T1TabbedAppNavigation_h
@import Foundation;

#include "NSObject-Protocol.h"
#include "OCFFlowStateObserver-Protocol.h"
#include "T1ActivityProgressToastPresenter.h"
#include "T1AppNavigation-Protocol.h"
#include "T1AppNavigationDocking-Protocol.h"
#include "T1AppSplitViewController.h"
#include "T1BlockMuteActionPerformer.h"
#include "T1CommunitiesNavigation.h"
#include "T1ComposePresenter.h"
#include "T1ComposePresenterDelegate-Protocol.h"
#include "T1FoundMediaPresentationContext.h"
#include "T1LiveEventLegacyFloatingMiniPlayerController.h"
#include "T1NudgeDelegate-Protocol.h"
#include "T1NudgeFeedbackRequest.h"
#include "T1NudgePresenter.h"
#include "T1OnboardingFlowLauncher.h"
#include "T1PanelNavigationController-Protocol.h"
#include "T1ProfileVerificationPolicyViewControllerDelegate-Protocol.h"
#include "T1SettingsOnboardingFlowPresenter.h"
#include "T1SubscriptionTiersFetcherItem.h"
#include "T1TabbedAppNavigationDelegate-Protocol.h"
#include "T1TweetSentToast.h"
#include "T1TweetTakeoverPromptViewControllerDelegate-Protocol.h"
#include "T1WebViewRequestsDelegate-Protocol.h"
#include "TFSTwitterLegacyScribeLogMethods-Protocol.h"
#include "TTDTweetDraftListViewControllerDelegate-Protocol.h"
#include "_TtP14DMPasscodeFlow20PasscodeFlowListener_-Protocol.h"
#include "_TtP23TwitterProfileModulesUI59ProfessionalSettingsViewControllerCategorySelectionDelegate_-Protocol.h"
#include "_TtP24TwitterOnboardingFeature31TwitterOnboardingFlowController_-Protocol.h"

@class NSArray, NSObject, NSString, TCRConversationControlTypeSelectionController, TFNHUD, TFNTwitterAccount, TFNTwitterComposition, TFNTwitterStatus, UIViewController;

@interface T1TabbedAppNavigation : NSObject <T1AppNavigationDocking, OCFFlowStateObserver, T1ComposePresenterDelegate, T1NudgeDelegate, T1ProfileVerificationPolicyViewControllerDelegate, T1TweetTakeoverPromptViewControllerDelegate, T1WebViewRequestsDelegate, TTDTweetDraftListViewControllerDelegate, TwitterProfileModulesUI.ProfessionalSettingsViewControllerCategorySelectionDelegate, DMPasscodeFlow.PasscodeFlowListener, T1AppNavigation>

@property (readonly, weak, nonatomic) id <T1TabbedAppNavigationDelegate> delegate;
@property (readonly, nonatomic) UIViewController *presentationViewController;
@property (readonly, nonatomic) T1AppSplitViewController *appSplitViewController;
@property (readonly, nonatomic) id <TFSTwitterLegacyScribeLogMethods> scribe;
@property (retain, nonatomic) T1ComposePresenter *composePresenter;
@property (retain, nonatomic) TCRConversationControlTypeSelectionController *conversationControlTypeSelectionController;
@property (retain, nonatomic) T1NudgePresenter *nudgePresenter;
@property (retain, nonatomic) T1NudgeFeedbackRequest *nudgeFeedbackRequest;
@property (retain, nonatomic) id <TwitterOnboardingFeature.TwitterOnboardingFlowController> onboardingFlowController;
@property (copy, nonatomic) id /* block */ onboardingFlowCompletion;
@property (copy, nonatomic) id /* block */ onboardingFlowAbortCallback;
@property (retain, nonatomic) T1OnboardingFlowLauncher *onboardingFlowLauncher;
@property (retain, nonatomic) T1BlockMuteActionPerformer *blockMuteActionPerformer;
@property (retain, nonatomic) TFNHUD *processHUD;
@property (retain, nonatomic) TFNTwitterStatus *savedSentCompositionRootStatus;
@property (retain, nonatomic) T1TweetSentToast *savedSentTweetToast;
@property (retain, nonatomic) TFNTwitterComposition *nudgeComposition;
@property (retain, nonatomic) T1FoundMediaPresentationContext *foundMediaPresentationContext;
@property (retain, nonatomic) T1SettingsOnboardingFlowPresenter *settingsOnboardingFlowPresenter;
@property (readonly, nonatomic) T1CommunitiesNavigation *communitiesNavigation;
@property (retain, nonatomic) T1SubscriptionTiersFetcherItem *subscriptionFetcherItem;
@property (retain, nonatomic) id <NSObject> homeTimelineUpdateListener;
@property (retain, nonatomic) T1ActivityProgressToastPresenter *activityProgressToastPresenter;
@property (weak, nonatomic) NSArray *viewControllersKeptForGoBackAfterJumpBackToHome;
@property (readonly, nonatomic) _Bool canShowCompose;
@property (readonly, nonatomic) TFNTwitterAccount *account;
@property (readonly, nonatomic) UIViewController<T1PanelNavigationController> *currentPanelNavigationController;
@property (readonly, nonatomic) long long currentPanelID;
@property (readonly, nonatomic) T1LiveEventLegacyFloatingMiniPlayerController *dockingController;
@property (readonly, nonatomic) NSArray *visiblePanelIDs;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;

/* instance methods */
- (id)initWithAccount:(id)account delegate:(id)delegate;
- (id)init;
- (_Bool)_t1_useSharedNavigationHelpers;
- (void)recalculateVisiblePanels;
- (void)recalculateVisiblePanelsWithUpdatedPanelIDs:(id)ids;
- (void)setCurrentPanel:(long long)panel animated:(_Bool)animated completion:(id /* block */)completion;
- (void)setCurrentPanel:(long long)panel preserveModals:(_Bool)modals animated:(_Bool)animated completion:(id /* block */)completion;
- (long long)targetPanelForSearchResults;
- (_Bool)showPanel:(long long)panel animated:(_Bool)animated completion:(id /* block */)completion;
- (void)_showCallsFromSource:(long long)source completion:(id /* block */)completion;
- (void)showComposerWithSessionConfig:(id)config;
- (void)showGIFSearchWithCommunityReference:(id)reference protocolSource:(long long)source sourceInfo:(id)info;
- (void)composePresenterDidBeginSession:(id)session;
- (void)composePresenterDidEndSession:(id)session;
- (id)_t1_draftsViewControllerForAccount:(id)account;
- (void)_t1_showComposerDraftsForAccount:(id)account;
- (void)presentModalDraftsControllerFromViewController:(id)controller;
- (void)showMessagesComposeWithRecipient:(id)recipient text:(id)text welcomeMessageID:(id)id navigationContext:(id)context source:(long long)source completion:(id /* block */)completion;
- (void)showMessagesWithConversationID:(id)id navigationContext:(id)context source:(long long)source completion:(id /* block */)completion;
- (void)showMessagesComposeWithText:(id)text source:(long long)source completion:(id /* block */)completion;
- (void)showMessagesInboxWithSource:(long long)source completion:(id /* block */)completion;
- (void)showAgeAssuranceWithAccount:(id)account source:(long long)source urlArguments:(id)arguments withCompletion:(id /* block */)completion;
- (void)startFaceLivenessWithAccount:(id)account source:(long long)source;
- (void)startFaceIDLivenessWithAccount:(id)account source:(long long)source;
- (void)startPalmLivenessWithAccount:(id)account source:(long long)source token:(id)token;
- (void)showLiveEventTimelineWithEventID:(id)id timelineID:(id)id sourceID:(id)id source:(long long)source fromPanel:(long long)panel completion:(id /* block */)completion;
- (void)showLiveEventTimelineWithMomentID:(id)id source:(long long)source completion:(id /* block */)completion;
- (void)showBroadcastWithBroadcastIDOrShareToken:(id)token source:(long long)source scribeContext:(id)context completion:(id /* block */)completion;
- (void)showSearchResultsWithOptions:(id)options fromPanel:(long long)panel source:(long long)source completion:(id /* block */)completion;
- (void)showSearchResultsWithOptions:(id)options source:(long long)source completion:(id /* block */)completion;
- (void)showSearchControllerWithOptions:(id)options fromViewController:(id)controller completion:(id /* block */)completion;
- (void)showNotificationSettingsWithSource:(long long)source completion:(id /* block */)completion;
- (void)showNotificationSettingsWithSource:(long long)source identifier:(id)identifier completion:(id /* block */)completion;
- (void)showModalNotificationSettingsWithSource:(long long)source completion:(id /* block */)completion;
- (void)showSettingsWithSource:(long long)source completion:(id /* block */)completion;
- (void)showSettingsWithSource:(long long)source hierarchy:(id)hierarchy completion:(id /* block */)completion;
- (void)showAccountSettingsWithSource:(long long)source completion:(id /* block */)completion;
- (void)showLoginVerificationSettingsWithSource:(long long)source completion:(id /* block */)completion;
- (void)showPersonalizationSettingsWithSource:(long long)source completion:(id /* block */)completion;
- (void)showYourTwitterDataWithSource:(long long)source completion:(id /* block */)completion;
- (void)showYourTwitterDataDownloadWithSource:(long long)source completion:(id /* block */)completion;
- (void)showYourDevicesWithSource:(long long)source completion:(id /* block */)completion;
- (void)showConnectedAppsWithSource:(long long)source completion:(id /* block */)completion;
- (void)showMonetizationSettingsWithSource:(long long)source completion:(id /* block */)completion;
- (void)showSuperFollowsSettingsWithSource:(long long)source completion:(id /* block */)completion;
- (void)showArticleWithStringURL:(id)url status:(id)status username:(id)username statusID:(id)id source:(long long)source completion:(id /* block */)completion;
- (void)showArticleWithStringURL:(id)url status:(id)status username:(id)username statusID:(id)id dismissModal:(_Bool)modal source:(long long)source completion:(id /* block */)completion;
- (void)_t1_showPageWithURL:(id)url source:(long long)source completion:(id /* block */)completion;
- (void)showChangePasswordSettingsWithSource:(long long)source completion:(id /* block */)completion;
- (void)showEmailSettingsWithCompletion:(id /* block */)completion;
- (void)showPhoneSettingsWithCompletion:(id /* block */)completion;
- (void)showAutomationOptInWithCompletion:(id /* block */)completion;
- (void)showDeleteSecurityKeySettingsWithMethodID:(long long)id completion:(id /* block */)completion;
- (void)showRenameSecurityKeySettingsWithMethodID:(long long)id completion:(id /* block */)completion;
- (void)showUsernameSettingsWithSource:(long long)source completion:(id /* block */)completion;
- (void)showMuteKeywordSettingsWithSource:(long long)source completion:(id /* block */)completion;
- (void)showAboutWithSource:(long long)source completion:(id /* block */)completion;
- (void)showPasskeyCreationFlow:(long long)flow forceDismissModal:(_Bool)modal flowCompletion:(id /* block */)completion;
- (void)showPasskeyDeletionFlow:(long long)flow clientApplicationId:(id)id flowCompletion:(id /* block */)completion;
- (void)showAccountOwnershipVerificationFlow:(long long)flow forceDismissModal:(_Bool)modal flowCompletion:(id /* block */)completion;
- (void)showNotificationsWithSource:(long long)source completion:(id /* block */)completion;
- (void)showNewTweetsNotificationTimelineWithSource:(long long)source timelineType:(long long)type completion:(id /* block */)completion;
- (void)showNotificationDetailTimelineWithSource:(long long)source notificationID:(id)id title:(id)title subtitle:(id)subtitle completion:(id /* block */)completion;
- (void)showTwitterAnniversaryAnnouncement:(id)announcement message:(id)message action:(id)action imageURL:(id)url imageDimensions:(struct CGSize { double x0; double x1; })dimensions tweetText:(id)text cursor:(struct _NSRange { unsigned long long x0; unsigned long long x1; })cursor source:(long long)source completion:(id /* block */)completion;
- (void)showLoginRequestsForAccount:(id)account source:(long long)source completion:(id /* block */)completion;
- (void)switchToContributorForTeamsAccount:(id)account source:(long long)source completion:(id /* block */)completion;
- (void)_showSettingsWithHierarchy:(id)hierarchy source:(long long)source targetPanel:(long long)panel completion:(id /* block */)completion;
- (void)_showSettingsWithHierarchy:(id)hierarchy includeRootSettings:(_Bool)settings source:(long long)source targetPanel:(long long)panel completion:(id /* block */)completion;
- (void)_showSettingsForDeeplink:(id)deeplink source:(long long)source targetPanel:(long long)panel completion:(id /* block */)completion;
- (void)showTimelineSettingsWithSource:(long long)source completion:(id /* block */)completion;
- (void)showSportsSettingsWithSource:(long long)source completion:(id /* block */)completion;
- (void)showTrendsSettingsWithSource:(long long)source completion:(id /* block */)completion;
- (void)showDeviceFollowSettingsWithSource:(long long)source completion:(id /* block */)completion;
- (void)showPostInteractionSettingsWithSource:(long long)source completion:(id /* block */)completion;
- (void)showLanguageSettingsWithSource:(long long)source completion:(id /* block */)completion;
- (void)_t1_showOnboardingFlowWithFlowSpec:(id)spec source:(long long)source cancellable:(_Bool)cancellable forceDismissModal:(_Bool)modal completion:(id /* block */)completion flowCompletion:(id /* block */)completion;
- (void)showOnboardingFlowWithFlowSpec:(id)spec source:(long long)source cancellable:(_Bool)cancellable completion:(id /* block */)completion flowCompletion:(id /* block */)completion;
- (void)showOnboardingFlowWithFlowSpec:(id)spec fromPanelID:(long long)id source:(long long)source completion:(id /* block */)completion flowCompletion:(id /* block */)completion;
- (void)_t1_showOnboardingFlowWithFlowSpec:(id)spec completion:(id /* block */)completion flowCompletion:(id /* block */)completion preparationBlock:(id /* block */)block presenterProviderBlock:(id /* block */)block;
- (void)flow:(id)flow stateDidChange:(long long)change withAccount:(id)account flowStatus:(long long)status;
- (void)flow:(id)flow didFinishTaskWithNavigationLink:(id)link;
- (void)showSignupFlowWithSource:(long long)source completion:(id /* block */)completion;
- (void)showLoginFlowWithSource:(long long)source completion:(id /* block */)completion;
- (void)showLocationPermissionWithSource:(long long)source completion:(id /* block */)completion;
- (void)showNotificationsPermissionWithSource:(long long)source completion:(id /* block */)completion;
- (void)_showPermissionForAuthorizedServiceType:(long long)type withSource:(long long)source completion:(id /* block */)completion;
- (void)showProfileForCurrentAccountFromSource:(long long)source sourceNavigationMetadata:(id)metadata completion:(id /* block */)completion;
- (void)showProfileForCurrentAccountFromSource:(long long)source sourceNavigationMetadata:(id)metadata options:(unsigned long long)options completion:(id /* block */)completion;
- (void)showProfileForUsername:(id)username orUserID:(long long)id fromPanel:(long long)panel source:(long long)source sourceNavigationMetadata:(id)metadata completion:(id /* block */)completion;
- (void)showProfileForUsername:(id)username orUserID:(long long)id fromPanel:(long long)panel source:(long long)source sourceNavigationMetadata:(id)metadata context:(id)context completion:(id /* block */)completion;
- (void)showProfileForUsername:(id)username orUserID:(long long)id fromPanel:(long long)panel source:(long long)source sourceNavigationMetadata:(id)metadata options:(unsigned long long)options completion:(id /* block */)completion;
- (void)showProfileForUsername:(id)username orUserID:(long long)id fromPanel:(long long)panel navigationContext:(id)context source:(long long)source sourceNavigationMetadata:(id)metadata completion:(id /* block */)completion;
- (void)showProfileForUsername:(id)username orUserID:(long long)id fromPanel:(long long)panel source:(long long)source navigationContext:(id)context sourceNavigationMetadata:(id)metadata options:(unsigned long long)options context:(id)context completion:(id /* block */)completion;
- (void)showEditProfileWithSource:(long long)source sourceNavigationMetadata:(id)metadata completion:(id /* block */)completion;
- (void)showEditProfileBirthdayWithSource:(long long)source sourceNavigationMetadata:(id)metadata completion:(id /* block */)completion;
- (void)showFollowersForUsername:(id)username orUserID:(long long)id fromPanel:(long long)panel source:(long long)source completion:(id /* block */)completion;
- (void)showFollowingForUsername:(id)username orUserID:(long long)id fromPanel:(long long)panel source:(long long)source completion:(id /* block */)completion;
- (void)showFollowerRequestsFromPanel:(long long)panel navigationContext:(id)context source:(long long)source completion:(id /* block */)completion;
- (void)showTeamsInvitationFromPanel:(long long)panel navigationContext:(id)context source:(long long)source completion:(id /* block */)completion;
- (void)showAdsCompanionForPath:(id)path source:(long long)source completion:(id /* block */)completion;
- (void)_presentMeControllerWithSource:(long long)source sourceNavigationMetadata:(id)metadata completion:(id /* block */)completion;
- (void)showMyFollowersWithTab:(unsigned long long)tab source:(long long)source sourceNavigationMetadata:(id)metadata completion:(id /* block */)completion;
- (void)_t1_showConversationViewControllerForViewModel:(id)model statusID:(long long)id fromPanel:(long long)panel source:(long long)source navigationContext:(id)context statusNavigationContext:(id)context sourceNavigationMetadata:(id)metadata completion:(id /* block */)completion;
- (void)_t1_showConversationViewControllerForViewModel:(id)model statusID:(long long)id fromPanel:(long long)panel source:(long long)source navigationContext:(id)context statusNavigationContext:(id)context sourceNavigationMetadata:(id)metadata shouldNotifyDisplayLatestEdit:(_Bool)edit shouldStartQuickPromoteOnOpen:(_Bool)open completion:(id /* block */)completion;
- (void)showTimelineWithInjectedTweet:(id)tweet account:(id)account completion:(id /* block */)completion;
- (void)showPostInteractionsViewControllerForStatusID:(long long)id statusUserID:(long long)id account:(id)account animated:(_Bool)animated completion:(id /* block */)completion;
- (void)showConversationViewControllerForViewModel:(id)model statusID:(long long)id fromPanel:(long long)panel source:(long long)source navigationContext:(id)context statusNavigationContext:(id)context sourceNavigationMetadata:(id)metadata completion:(id /* block */)completion;
- (void)showConversationViewControllerForViewModel:(id)model statusID:(long long)id fromPanel:(long long)panel source:(long long)source navigationContext:(id)context statusNavigationContext:(id)context sourceNavigationMetadata:(id)metadata shouldNotifyDisplayLatestEdit:(_Bool)edit completion:(id /* block */)completion;
- (void)showConversationViewControllerForViewModel:(id)model statusID:(long long)id fromPanel:(long long)panel source:(long long)source navigationContext:(id)context statusNavigationContext:(id)context sourceNavigationMetadata:(id)metadata shouldNotifyDisplayLatestEdit:(_Bool)edit shouldStartQuickPromoteOnOpen:(_Bool)open completion:(id /* block */)completion;
- (void)showConversationViewControllerAndConversationControlPickerForViewModel:(id)model statusID:(long long)id fromPanel:(long long)panel source:(long long)source navigationContext:(id)context statusNavigationContext:(id)context sourceNavigationMetadata:(id)metadata scribeContext:(id)context account:(id)account completion:(id /* block */)completion;
- (void)showConversationViewControllerForViewModel:(id)model statusID:(long long)id account:(id)account statusNavigationContext:(id)context scribeContext:(id)context sourceNavigationMetadata:(id)metadata fromViewController:(id)controller animated:(_Bool)animated;
- (id)conversationViewControllerForViewModel:(id)model statusID:(long long)id account:(id)account statusNavigationContext:(id)context scribeContext:(id)context sourceNavigationMetadata:(id)metadata overrideNavigationMetadata:(id)metadata shouldNotifyDisplayLatestEdit:(_Bool)edit shouldStartQuickPromoteOnOpen:(_Bool)open excludedStatusIDs:(id)ids content:(id)content;
- (id)_t1_conversationContainerViewControllerForViewModel:(id)model statusID:(long long)id account:(id)account statusNavigationContext:(id)context scribeContext:(id)context sourceNavigationMetadata:(id)metadata overrideNavigationMetadata:(id)metadata shouldNotifyDisplayLatestEdit:(_Bool)edit shouldStartQuickPromoteOnOpen:(_Bool)open excludedStatusIDs:(id)ids content:(id)content;
- (void)_showPushToLatestToast;
- (void)showBlockOrReportWithContext:(id)context source:(long long)source;
- (void)_unblockForContext:(id)context completion:(id /* block */)completion;
- (void)_showBlockStatusForContext:(id)context source:(long long)source;
- (void)_showReportStatusForContext:(id)context source:(long long)source;
- (void)_presentReportFromViewController:(id)controller account:(id)account context:(id)context upsellBlock:(id /* block */)block;
- (void)muteActionForUser:(id)user isMuting:(_Bool)muting showConfirmationIfNeeded:(_Bool)needed impressionID:(id)id isPromoted:(_Bool)promoted isEarned:(_Bool)earned scribePage:(id)page scribeSection:(id)section scribeComponent:(id)component scribeParameters:(id)parameters completion:(id /* block */)completion;
- (void)_unmuteUserWithUserReference:(id)reference impressionID:(id)id isEarned:(_Bool)earned scribePage:(id)page scribeSection:(id)section scribeComponent:(id)component scribeParameters:(id)parameters shouldEnqueueNotification:(_Bool)notification completion:(id /* block */)completion;
- (void)_muteUserWithUserReference:(id)reference impressionID:(id)id isEarned:(_Bool)earned scribePage:(id)page scribeSection:(id)section scribeComponent:(id)component scribeParameters:(id)parameters shouldEnqueueNotification:(_Bool)notification upsellBlock:(id /* block */)block completion:(id /* block */)completion;
- (void)muteActionForConversation:(id)conversation isMuting:(_Bool)muting showAmbientNotification:(_Bool)notification scribePage:(id)page scribeSection:(id)section scribeComponent:(id)component scribeParameters:(id)parameters completion:(id /* block */)completion;
- (void)private_muteActionForConversation:(id)conversation isMuting:(_Bool)muting showAmbientNotification:(_Bool)notification scribePage:(id)page scribeSection:(id)section scribeComponent:(id)component scribeParameters:(id)parameters completion:(id /* block */)completion;
- (void)private_muteConversation:(id)conversation showAmbientNotification:(_Bool)notification showUndo:(_Bool)undo scribePage:(id)page scribeSection:(id)section scribeComponent:(id)component scribeParameters:(id)parameters completion:(id /* block */)completion;
- (void)private_unmuteConversation:(id)conversation showAmbientNotification:(_Bool)notification showUndo:(_Bool)undo scribePage:(id)page scribeSection:(id)section scribeComponent:(id)component scribeParameters:(id)parameters completion:(id /* block */)completion;
- (void)showConversationControlTypeSelectionControllerWithInitialControlTypes:(id)types delegate:(id)delegate account:(id)account isMyNetworkAvailable:(_Bool)available geoOptions:(id)options sourceInfo:(id)info completion:(id /* block */)completion;
- (void)showListWithID:(long long)id onPage:(unsigned long long)page source:(long long)source acceptCachedRepresentation:(_Bool)representation completion:(id /* block */)completion;
- (void)_t1_showListDetailForList:(long long)list onPage:(unsigned long long)page source:(long long)source acceptCachedRepresentation:(_Bool)representation completion:(id /* block */)completion;
- (void)showListCreationFlowFromSource:(long long)source completion:(id /* block */)completion;
- (void)showListDiscoveryPageFromSource:(long long)source completion:(id /* block */)completion;
- (void)showListMembershipsForUsername:(id)username orUserID:(long long)id fromPanel:(long long)panel source:(long long)source completion:(id /* block */)completion;
- (void)showListManagementPageFromSource:(long long)source completion:(id /* block */)completion;
- (void)showTrendsWithSource:(long long)source scribeContext:(id)context completion:(id /* block */)completion;
- (void)showPeopleAddressBookWithSource:(long long)source completion:(id /* block */)completion;
- (void)showPeopleScreenWithSource:(long long)source fromPanel:(long long)panel pivotParameters:(id)parameters completion:(id /* block */)completion;
- (void)showPeopleScreenWithSource:(long long)source pivotParameters:(id)parameters completion:(id /* block */)completion;
- (_Bool)handleAutomaticHomeNavigationIfNecessaryWithActiveTimeStamp:(double)stamp inactiveTimeStamp:(double)stamp isWarmLaunch:(_Bool)launch account:(id)account;
- (_Bool)_t1_canReturnToPanelAfterJumpBackToHome:(long long)home;
- (id)_t1_viewControllersToPutBackAfterJumpBackToHomeFromPoppedViewControllers:(id)controllers;
- (void)_t1_offerGoBackAfterJumpBackToHomeFromPanel:(long long)panel poppedViewControllers:(id)controllers homeNavigationController:(id)controller homeContainer:(id)container;
- (void)_t1_goBackFromJumpBackToHomeToPanel:(long long)panel poppedViewControllers:(id)controllers homeNavigationController:(id)controller completion:(id /* block */)completion;
- (void)_t1_restoreNavigationFromBeforeJumpBackToHomeWithPanel:(long long)panel poppedViewControllers:(id)controllers homeNavigationController:(id)controller completion:(id /* block */)completion;
- (void)showContributeToBirdwatchWithStatusViewModel:(id)model source:(long long)source;
- (void)showContributeToBirdwatchWithTweetId:(long long)id source:(long long)source;
- (void)showBirdwatchContributionFormWithTweetId:(long long)id source:(long long)source;
- (void)showBirdwatchNoteRequest:(id)request source:(long long)source;
- (void)showBirdwatchNotesForTweetId:(long long)id ratingSource:(id)source source:(long long)source;
- (void)showBirdwatchNoteForNoteId:(long long)id ratingSource:(id)source source:(long long)source;
- (void)showBirdwatchTimelineForTabId:(id)id source:(long long)source;
- (void)showBirdwatchProfileForAlias:(id)alias source:(long long)source;
- (void)shouldBirdwatchSuggestionForSuggestionId:(long long)id source:(long long)source;
- (void)showMomentCapsuleWithMomentID:(id)id source:(long long)source navigationContext:(id)context completion:(id /* block */)completion;
- (void)showMomentsGuideWithSource:(long long)source tabID:(id)id completion:(id /* block */)completion;
- (_Bool)_presentToxicNudgeIfNeededForComposition:(id)composition fromAccount:(id)account;
- (void)didDismissNudge:(id)nudge;
- (void)_t1_recordTweetSentWithoutShowingNudgeIdentifier:(id)identifier forTweetType:(long long)type forAccount:(id)account;
- (void)dockViewController:(id)controller delegate:(id)delegate userAction:(long long)action animationTransition:(long long)transition;
- (void)showGenericURTWithTimelineID:(id)id title:(id)title subtitle:(id)subtitle cacheID:(id)id source:(long long)source completion:(id /* block */)completion;
- (void)showWhoToFollowSuggestedUsersViewControllerWithSource:(long long)source userID:(long long)id completion:(id /* block */)completion;
- (void)showPremiumPageWithReferringPage:(id)page tier:(id)tier source:(long long)source withCompletion:(id /* block */)completion;
- (void)showPremiumPageWithReferringPage:(id)page tier:(id)tier plan:(id)plan source:(long long)source withCompletion:(id /* block */)completion;
- (void)showPremiumPageWithReferringPage:(id)page tier:(id)tier plan:(id)plan source:(long long)source paywallThresholdTier:(id)tier withCompletion:(id /* block */)completion;
- (void)showPremiumHubWithSource:(long long)source withCompletion:(id /* block */)completion;
- (void)showPremiumHubAfterPurchaseWithSource:(long long)source withCompletion:(id /* block */)completion;
- (void)showPremiumHubProfileCustomizationWithSource:(long long)source withCompletion:(id /* block */)completion;
- (void)showPremiumHubManageSubscriptionWithSource:(long long)source withCompletion:(id /* block */)completion;
- (void)showDisplaySettingsWithSource:(long long)source withCompletion:(id /* block */)completion;
- (void)showPremiumHubAppIconWithSource:(long long)source withCompletion:(id /* block */)completion;
- (void)showPremiumHubCustomizeNavigationWithSource:(long long)source withCompletion:(id /* block */)completion;
- (void)showPremiumHubIDVerificationWithSource:(long long)source returnSuccessURLString:(id)urlstring withCompletion:(id /* block */)completion;
- (void)showPremiumHubPremiumSettingsWithSource:(long long)source withCompletion:(id /* block */)completion;
- (void)showIDVerificationStartWithFlow:(id)flow source:(long long)source withCompletion:(id /* block */)completion;
- (void)showAppStoreSheet:(long long)sheet scribeContext:(id)context completion:(id /* block */)completion;
- (void)showSettingsBioWithSource:(long long)source withCompletion:(id /* block */)completion;
- (void)showOfflineVideosWithSource:(long long)source;
- (void)showActivityHistoryWithSource:(long long)source initialTab:(long long)tab completion:(id /* block */)completion;
- (void)showNflTop100WithSource:(long long)source year:(id)year completion:(id /* block */)completion;
- (void)showSportsGameWithLeague:(id)league source:(long long)source gameID:(id)id page:(id)page entrySource:(id)source completion:(id /* block */)completion;
- (void)showSportsHubWithLeague:(id)league source:(long long)source entrySource:(id)source segment:(id)segment hubAction:(id)action completion:(id /* block */)completion;
- (void)showElectionsHubWithElectionID:(id)id raceID:(id)id source:(long long)source entrySource:(id)source completion:(id /* block */)completion;
- (void)showBookmarksWithSource:(long long)source withCompletion:(id /* block */)completion;
- (void)showCommunitiesFromSource:(long long)source completion:(id /* block */)completion;
- (void)showCreateCommunitiesFromSource:(long long)source completion:(id /* block */)completion;
- (void)showSuggestedCommunitiesFromSource:(long long)source completion:(id /* block */)completion;
- (void)showCommunityWithID:(id)id source:(long long)source completion:(id /* block */)completion;
- (void)showCommunityAboutWithID:(id)id source:(long long)source completion:(id /* block */)completion;
- (void)showCommunityMembersForCommunityID:(id)id source:(long long)source completion:(id /* block */)completion;
- (void)showCommunityModeratorsForCommunityID:(id)id source:(long long)source completion:(id /* block */)completion;
- (void)_t1_showCommunityWithID:(id)id source:(long long)source deeplinkTab:(long long)tab completion:(id /* block */)completion;
- (void)_t1_showCommunityMembersOfType:(long long)type forCommunityID:(id)id source:(long long)source completion:(id /* block */)completion;
- (void)showCommunityMemberRequestsForCommunityID:(id)id source:(long long)source completion:(id /* block */)completion;
- (void)showCommunityAuthorSearchForCommunityID:(id)id authorName:(id)name source:(long long)source completion:(id /* block */)completion;
- (void)showCommunityReportedTweetsForCommunityID:(id)id source:(long long)source completion:(id /* block */)completion;
- (void)showCommunityInviteForCommunityID:(id)id source:(long long)source completion:(id /* block */)completion;
- (void)showCommunitySettingsForCommunityID:(id)id source:(long long)source completion:(id /* block */)completion;
- (void)showCommunityToolsForCommunityID:(id)id source:(long long)source completion:(id /* block */)completion;
- (void)showCommunityUpdatePurposeForCommunityID:(id)id source:(long long)source completion:(id /* block */)completion;
- (void)showCommunityUpdateMembershipForCommunityID:(id)id source:(long long)source completion:(id /* block */)completion;
- (void)showCommunityUpdateNameForCommunityID:(id)id source:(long long)source completion:(id /* block */)completion;
- (void)showCommunityManageRulesForCommunityID:(id)id source:(long long)source completion:(id /* block */)completion;
- (void)showCommunityAddRuleForCommunityID:(id)id source:(long long)source completion:(id /* block */)completion;
- (void)showGrokFromSource:(long long)source grokURLParams:(id)urlparams completion:(id /* block */)completion;
- (void)showImagineComposerWithParams:(id)params completion:(id /* block */)completion;
- (void)_presentImagineComposerWithParams:(id)params mediaAsset:(id)asset completion:(id /* block */)completion;
- (void)_presentImagineComposerWithComposition:(id)composition completion:(id /* block */)completion;
- (void)showNewGrokFromSource:(long long)source grokURLParams:(id)urlparams completion:(id /* block */)completion;
- (id)_navigationControllerForCurrentPanel;
- (id)_grokContainerViewControllerInCurrentNavigationController;
- (void)showVerificationPolicyViewControllerForAccount:(id)account completion:(id /* block */)completion;
- (void)showSubscriptionMembershipForAccount:(id)account tier:(id)tier plan:(id)plan paywallThresholdTier:(id)tier referringPage:(id)page source:(long long)source redirectSuccessURL:(id)url completion:(id /* block */)completion;
- (void)showSubscriptionMembershipForAccount:(id)account tier:(id)tier plan:(id)plan paywallThresholdTier:(id)tier referringPage:(id)page source:(long long)source redirectSuccessURL:(id)url postPurchaseURL:(id)url completion:(id /* block */)completion;
- (void)presentSubscriptionViewController:(id)controller source:(long long)source completion:(id /* block */)completion;
- (void)_checkStripeSubscriptionWithCompletion:(id /* block */)completion;
- (_Bool)_maybeUseUnifiedManagementFlowWithStripeForViewController:(id)controller premiumSignUpURL:(id)url completion:(id /* block */)completion;
- (void)_showSubscriptionBillingErrorMenuSheetForSheetType:(long long)type;
- (void)_t1_logClickActionOnCreatorDeepLinkOnElement:(id)element;
- (void)form:(id)form didChangeSubmittability:(_Bool)submittability;
- (void)tweetTakeoverPromptViewController:(id)controller didSelectEditTweetWithComposition:(id)composition;
- (void)tweetTakeoverPromptViewController:(id)controller didSelectSendTweetWithComposition:(id)composition;
- (void)showLeaveConversationPrompt;
- (void)showSuperFollowsBlockedAccountMessageForCreatorUsername:(id)username;
- (void)showSuperFollowsBillingErrorMenuSheetForAccount:(id)account originatingPlatform:(id)platform;
- (void)presentSuperFollowsPaywallForCreatorUsername:(id)username orUserID:(long long)id scribeContext:(id)context referringPage:(id)page completion:(id /* block */)completion;
- (void)showTwitterBlueBillingErrorMenuSheetForAccount:(id)account originatingPlatform:(id)platform;
- (void)dismissModalAnimated:(_Bool)animated completion:(id /* block */)completion;
- (_Bool)hasModal;
- (_Bool)_controllerAllowsJumpBackToHomeTimeline:(id)timeline;
- (void)_showModalViewController:(id)controller source:(long long)source completion:(id /* block */)completion;
- (void)_presentPageSheetViewController:(id)controller needsPreparationForModalPresentation:(_Bool)presentation source:(long long)source completion:(id /* block */)completion;
- (void)_prepareForModalPresentationWithSource:(long long)source successBlock:(id /* block */)block failureBlock:(id /* block */)block;
- (void)_prepareForPresentationWithSource:(long long)source dismissModal:(_Bool)modal targetPanel:(long long)panel popToRoot:(_Bool)root successBlock:(id /* block */)block failureBlock:(id /* block */)block;
- (void)_prepareForPresentationWithSource:(long long)source dismissModal:(_Bool)modal targetPanel:(long long)panel popToRoot:(_Bool)root completion:(id /* block */)completion;
- (_Bool)_shouldAnimatePresentationForSource:(long long)source;
- (_Bool)_shouldPresentFeedbackRequestNudgeForComposition:(id)composition account:(id)account;
- (void)_prepareForPushPresentationWithSource:(long long)source targetPanel:(long long)panel successBlock:(id /* block */)block failureBlock:(id /* block */)block;
- (id)_t1_fromViewControllerForPresented:(id)presented;
- (id)_t1_presentingViewController;
- (void)tweetDraftListViewController:(id)controller didSelectCompositions:(id)compositions;
- (void)profileVerificationPolicyViewControllerDidTapClose:(id)close;
- (void)profileVerificationPolicyViewControllerDidTapGotIt:(id)it;
- (_Bool)shouldStartLoadWithRequest:(id)request;
- (void)_loadedSharedDraft:(id)draft;
- (void)_compositionOutboxDidMoveExpiredUndoablesToDrafts:(id)drafts;
- (void)_showFailedToSendCompositionAlertForAccount:(id)account;
- (void)_compositionOutboxDidProcessComposition:(id)composition;
- (void)_compositionOutboxDidFailExpiredCompositions:(id)compositions;
- (void)_compositionOutboxDidFailProcessComposition:(id)composition;
- (void)_compositionOutboxDidCancelFailedComposition:(id)composition;
- (void)_createNudgeOperationDidIgnoreNudge:(id)nudge;
- (void)_applicationDidBecomeActive:(id)active;
- (void)_presentUndoTweetSentToastIfNeededFromNotification:(id)notification;
- (void)_presentUndoTweetSendingToastIfNeededFromNotification:(id)notification;
- (_Bool)_t1_shouldSuppressSentTweetToastForComposition:(id)composition account:(id)account;
- (void)_presentSentTweetToastIfActive:(id)active;
- (void)_presentUpdateTweetErrorAlertDialog:(id)dialog account:(id)account compositionForRetry:(id)retry title:(id)title message:(id)message telemetry:(id)telemetry;
- (void)_presentSendingTweetErrorAlertDialog:(id)dialog account:(id)account title:(id)title message:(id)message draftsAction:(_Bool)action editLaterAction:(_Bool)action ruleAction:(_Bool)action compositionForRetry:(id)retry telemetry:(id)telemetry;
- (void)showVoiceViewControllerWithSource:(long long)source completion:(id /* block */)completion;
- (void)showVoiceTabSearchContainerViewControllerForSearchParameters:(id)parameters source:(long long)source completion:(id /* block */)completion;
- (void)showSpotlightSettingsForSpotlightType:(id)type source:(long long)source completion:(id /* block */)completion;
- (void)showProfessionalHomeWithSource:(long long)source completion:(id /* block */)completion;
- (void)showProfessionalAccountSettingsWithSource:(long long)source completion:(id /* block */)completion;
- (void)launchCategorySelectionFrom:(id)from completion:(id /* block */)completion;
- (void)showQuickPromoteFlowForAccount:(id)account status:(id)status source:(long long)source scribeContext:(id)context entry:(long long)entry completion:(id /* block */)completion;
- (void)openPromotableTweetsTimeline:(id)timeline scribeContext:(id)context protocolSource:(long long)source completion:(id /* block */)completion;
- (void)showImmersiveTimelineWithNavigationContext:(id)context source:(long long)source displayLocation:(id)location initialStatusID:(id)id startingAtTimestamp:(id)timestamp initialMediaIndex:(long long)index completion:(id /* block */)completion;
- (void)showAiTrendDetailsWithID:(long long)id mode:(id)mode account:(id)account source:(long long)source completion:(id /* block */)completion;
- (void)showRadarWithAccount:(id)account radarURLParams:(id)urlparams source:(long long)source completion:(id /* block */)completion;
- (void)showQuickFreeTrialWithAccount:(id)account trialID:(id)id source:(long long)source completion:(id /* block */)completion;
- (void)showStampsGalleryWithAccount:(id)account collectionID:(id)id stampID:(id)id source:(long long)source completion:(id /* block */)completion;
- (void)showAccountAnalyticsWithAccount:(id)account source:(long long)source completion:(id /* block */)completion;
- (void)showJetfuelPageWithPath:(id)path account:(id)account source:(long long)source completion:(id /* block */)completion;
- (void)showJetfuelDockWithPath:(id)path account:(id)account source:(long long)source completion:(id /* block */)completion;
- (void)showJetfuelDockWithPeekPath:(id)path collapsedPath:(id)path account:(id)account source:(long long)source completion:(id /* block */)completion;
- (void)showCallBookingPageWithURL:(id)url source:(long long)source completion:(id /* block */)completion;
- (void)showXChatWithConversationID:(id)id account:(id)account source:(long long)source completion:(id /* block */)completion;
- (void)showGrokBotsWithAgentID:(id)id account:(id)account source:(long long)source completion:(id /* block */)completion;
- (void)showXChatRequestToJoinWithConversationID:(id)id token:(id)token account:(id)account source:(long long)source completion:(id /* block */)completion;
- (void)showXChatChangePasscodeFlowWithAccount:(id)account source:(long long)source completion:(id /* block */)completion;
- (void)passcodeFlowDidFinishWithViewController:(id)controller;
- (void)showPaymentsHomeWithAccount:(id)account paymentsSource:(id)source urlParams:(id)params urlSource:(long long)source completion:(id /* block */)completion;
- (void)showTimelineWithVariant:(long long)variant account:(id)account shouldRefresh:(_Bool)refresh completion:(id /* block */)completion;
- (void)showTimelineWithPushToHomeTweetID:(long long)id variant:(long long)variant account:(id)account completion:(id /* block */)completion;
- (void)_t1_switchToTimelineVariant:(long long)variant shouldRefresh:(_Bool)refresh completion:(id /* block */)completion;
- (void)selectNextInsertedPinnedTimeline;
- (void)showCustomTimelineWithTag:(id)tag pinImmediately:(_Bool)immediately account:(id)account completion:(id /* block */)completion;
- (void)_t1_openCustomTimelineWithTag:(id)tag pinImmediately:(_Bool)immediately completion:(id /* block */)completion;
- (void)showHomeTimelineFiltersSheetWithAccount:(id)account completion:(id /* block */)completion;
- (void)_t1_presentHomeTimelineFiltersSheetWithCompletion:(id /* block */)completion;

@end

#endif /* T1TabbedAppNavigation_h */
