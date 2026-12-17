//
#ifndef T1PaymentsNavigation_h
#define T1PaymentsNavigation_h
@import Foundation;

@class NSObject;

@interface T1PaymentsNavigation : NSObject { // (Swift)
    /* instance variables */
    NSNumber"16@0:8 *account;
    NSNumber"16@0:8 *isRewriteEnabled;
    NSNumber"16@0:8 *canRunRewrite;
    NSNumber"16@0:8 *givenFeatures;
    NSNumber"16@0:8 *choiceLock;
    NSNumber"16@0:8 *madeChoice;
    NSNumber"16@0:8 *unsupportedHomes;
    NSNumber"16@0:8 *rewriteFlow;
    NSNumber"16@0:8 *screenUnderRewriteFlow;
    NSNumber"16@0:8 *openSendFlow;
    NSNumber"16@0:8 *wasSendFlowPresented;
    NSNumber"16@0:8 *$__lazy_storage_$_userBadger;
}

@property (nonatomic, readonly) _Bool canSeeXPayments;

/* class methods */
+ (id)navigationForAccount:(id)account;
+ (id)currencyStrokeIconNameForAccountID:(id)id;

/* instance methods */
- (void)refreshFromPush;
- (id)onScreenPaymentsHomeViewController;
- (id)homeViewControllerWithSource:(id)source urlParams:(id)params;
- (_Bool)shouldAlwaysPushHomeViewControllerWithSource:(id)source;
- (void)handleURL:(id)url universalLinkURL:(id)url viewController:(id)controller completion:(id /* block */)completion;
- (void)handleChallenge:(id)challenge viewController:(id)controller completion:(id /* block */)completion;
- (id)init;

@end

#endif /* T1PaymentsNavigation_h */
