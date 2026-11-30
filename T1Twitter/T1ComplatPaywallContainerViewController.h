//
#ifndef T1ComplatPaywallContainerViewController_h
#define T1ComplatPaywallContainerViewController_h
@import Foundation;

#include "TFNJumpBackToHomeTimelineBehavior-Protocol.h"
#include "TFNPresented-Protocol.h"
#include "UIAdaptivePresentationControllerDelegate-Protocol.h"

@class TFNViewController;

@interface T1ComplatPaywallContainerViewController : TFNViewController <TFNPresented, UIAdaptivePresentationControllerDelegate, TFNJumpBackToHomeTimelineBehavior> { // (Swift)
    /* instance variables */
    NSNumber"16@0:8 *account;
    NSNumber"16@0:8 *entrypoint;
    NSNumber"16@0:8 *webEntrypoint;
    NSNumber"16@0:8 *screen;
    NSNumber"16@0:8 *waitsForXGrantClaim;
    NSNumber"16@0:8 *redirectSuccessURL;
    NSNumber"16@0:8 *postPurchaseURL;
    NSNumber"16@0:8 *externalCheckoutURL;
    NSNumber"16@0:8 *scribingManager;
    NSNumber"16@0:8 *allowsPushPresentation;
    NSNumber"16@0:8 *prewarmedPageRequirement;
    NSNumber"16@0:8 *hostViewController;
    NSNumber"16@0:8 *embedsHost;
    NSNumber"16@0:8 *onPaywallPresented;
    NSNumber"16@0:8 *onDismissed;
    NSNumber"16@0:8 *onPurchaseCompleted;
    NSNumber"16@0:8 *fid;
    NSNumber"16@0:8 *didAppear;
    NSNumber"16@0:8 *isResolvingDisplayType;
    NSNumber"16@0:8 *hasLoggedImpression;
    NSNumber"16@0:8 *hasLoggedLoadFinish;
    NSNumber"16@0:8 *hasAcquireSucceeded;
    NSNumber"16@0:8 *hasLoggedAcquireSuccess;
    NSNumber"16@0:8 *lastAcquireWasPlanChange;
    NSNumber"16@0:8 *hasReplayedAfterPurchase;
    NSNumber"16@0:8 *hasRefreshedManageClaims;
    NSNumber"16@0:8 *isDismissing;
    NSNumber"16@0:8 *$__lazy_storage_$_hud;
}

@property (nonatomic, readonly) _Bool isComplatManageScreen;
@property (nonatomic, readonly) _Bool tfn_prefersNavigationBarHidden;

/* instance methods */
- (void)tfn_presentFromViewController:(id)controller animated:(_Bool)animated completion:(id /* block */)completion;
- (void)tfnPresentedCustomPresentFromViewController:(id)controller animated:(_Bool)animated completion:(id /* block */)completion;
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)viewWillDisappear:(_Bool)disappear;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewDidDisappear:(_Bool)disappear;
- (_Bool)allowsJumpBackToHomeTimeline;
- (void)presentationControllerDidDismiss:(id)dismiss;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* T1ComplatPaywallContainerViewController_h */
