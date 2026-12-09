//
#ifndef _TtC14T1TwitterSwift34T1CommunitiesAppNavigationTabEntry_h
#define _TtC14T1TwitterSwift34T1CommunitiesAppNavigationTabEntry_h
@import Foundation;

#include "T1AppNavigationTabEntry-Protocol.h"
#include "T1AppNavigationTabEntryContentControllerFactory-Protocol.h"
#include "T1TabView.h"

@class NSObject, Swift.Bool, T1TwitterSwift.T1CommunitiesAppNavigationEntryVisibilityManager, _$s10XUtilities20MainActorObservationCMn ?, _$s20TwitterCommunitiesUI0B10NavigationMp, _$sSo17TFNTwitterAccountC, _$sSo9T1TabViewC, _$sypSg, __C.T1PanelID;

@interface T1TwitterSwift.T1CommunitiesAppNavigationTabEntry : NSObject <T1AppNavigationTabEntryContentControllerFactory, T1AppNavigationTabEntry> { // (Swift)
    /* instance variables */
    __C.TFNTwitterAccount account;
    protocol descriptor for TwitterCommunitiesUI.CommunitiesNavigation navigation;
    T1TwitterSwift.T1CommunitiesAppNavigationEntryVisibilityManager appNavigationVisibilityEntryManager;
    nominal type descriptor for XUtilities.MainActorObservation ? visibilityObservation;
    Any? timelineObserver;
}

@property (nonatomic, readonly) long long panelID;
@property (nonatomic, readonly) T1TabView *tabView;
@property (nonatomic, readonly) _Bool isTabViewSideBarOnly;
@property (nonatomic, readonly) _Bool isExcludedFromTabBar;
@property (nonatomic, readonly) id <T1AppNavigationTabEntryContentControllerFactory> contentControllerFactory;

/* instance methods */
- (id)createContentController;
- (id)rootTabViewController;
- (void)setupForTabBarPresentation;
- (id)init;

@end

#endif /* _TtC14T1TwitterSwift34T1CommunitiesAppNavigationTabEntry_h */
