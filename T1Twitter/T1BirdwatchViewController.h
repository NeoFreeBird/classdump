//
#ifndef T1BirdwatchViewController_h
#define T1BirdwatchViewController_h
@import Foundation;

#include "T1WebViewController.h"

@class TFNTwitterStatus, UIBarButtonItem;

@interface T1BirdwatchViewController : T1WebViewController

@property (readonly, nonatomic) UIBarButtonItem *backButton;
@property (readonly, nonatomic) UIBarButtonItem *cancelButtonItem;
@property (readonly, nonatomic) UIBarButtonItem *doneButtonItem;
@property (retain, nonatomic) TFNTwitterStatus *referringStatus;
@property (nonatomic) long long statusId;

/* class methods */
+ (id)contributionViewControllerWithStatusId:(long long)id account:(id)account;
+ (id)contributionFormViewControllerWithStatusId:(long long)id account:(id)account;
+ (id)requestViewControllerWithStatusId:(long long)id account:(id)account;
+ (id)validatedRatingSource:(id)source;
+ (id)ratingSourceFromURLString:(id)urlstring;
+ (id)_t1_URLByAppendingRatingSource:(id)source toURL:(id)url;
+ (id)tweetConsumptionURLWithStatusId:(long long)id ratingSource:(id)source;
+ (id)noteURLWithNoteId:(long long)id ratingSource:(id)source;
+ (id)tweetConsumptionViewControllerWithStatusId:(long long)id account:(id)account;
+ (id)tweetConsumptionViewControllerWithStatusId:(long long)id ratingSource:(id)source account:(id)account;
+ (id)suggestionViewControllerWithSuggestionId:(long long)id account:(id)account;
+ (id)historyViewControllerWithAlias:(id)alias account:(id)account;
+ (id)noteViewControllerWithNoteId:(long long)id account:(id)account;
+ (id)noteViewControllerWithNoteId:(long long)id ratingSource:(id)source account:(id)account;

/* instance methods */
- (id)initWithAccount:(id)account rootURL:(id)url;
- (void)viewDidLoad;
- (_Bool)hasCustomNavigationBar;
- (_Bool)shouldStartLoadWithRequest:(id)request navigationType:(long long)type preferences:(id)preferences;
- (void)didFinishLoadingWithError:(id)error;
- (void)didUpdateCanGoBack;
- (void)didUpdateCurrentURL;
- (void)_t1_updateNavigationItems;
- (void)_t1_customizeBackAction;
- (id)_t1_scribeComponentForParserResult:(id)result;
- (_Bool)_t1_shouldReloadStatusOnDismissalForParserResult:(id)result;
- (void)_t1_presentNewWebViewWithURL:(id)url;
- (void)_t1_backAction:(id)action;
- (void)_t1_cancelAction:(id)action;
- (void)_t1_doneAction:(id)action;
- (id)scribeComponent;

@end

#endif /* T1BirdwatchViewController_h */
