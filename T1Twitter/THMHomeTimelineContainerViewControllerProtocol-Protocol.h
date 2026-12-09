//
#ifndef THMHomeTimelineContainerViewControllerProtocol_Protocol_h
#define THMHomeTimelineContainerViewControllerProtocol_Protocol_h
@import Foundation;

#include "THFHomeTimelineFilterStateProvider.h"
#include "_TtP11TwitterHome29HomeNavigationBarPluginSource_-Protocol.h"

@class UIViewController;

@protocol THMHomeTimelineContainerViewControllerProtocol <TwitterHome.HomeNavigationBarPluginSource>

@required

@property (nonatomic, readonly) _Bool activeTimelineIsScrolledToTop;
@property (nonatomic, readonly) UIViewController *primaryContentViewController;
@property (nonatomic, readonly) UIViewController *activeContentViewController;
@property (nonatomic, readonly) _Bool activeTimelineHasUnreadItems;
@property (nonatomic, readonly) THFHomeTimelineFilterStateProvider *filterStateProvider;
@property (nonatomic, readonly) _Bool canOfferGoBackAfterJumpBackToHome;

/* required instance methods */
- (void)selectTimelineVariant:(long long)variant shouldRefresh:(_Bool)refresh;
- (void)selectFilteredTimelineVariant:(long long)variant shouldRefresh:(_Bool)refresh;
- (void)selectNextInsertedPinnedTimeline;
- (void)presentHomeTimelineFiltersSheet;
- (void)clearLastSelectedTabIdentifier;
- (void)openCustomTimelineWithTag:(id)tag pinImmediately:(_Bool)immediately;
- (void)offerGoBackAfterJumpBackToHome:(id /* block */)home;

@optional

@end

#endif /* THMHomeTimelineContainerViewControllerProtocol_Protocol_h */
