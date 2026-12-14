//
#ifndef _TtC14T1TwitterSwift28GuideContainerViewController_h
#define _TtC14T1TwitterSwift28GuideContainerViewController_h
@import Foundation;

@class NSString, T1TwitterSwift.ComposeActionButton.SpaceCreationGate, T1TwitterSwift.URTChromeViewController, T1TwitterSwift.URTChromeViewController.Tab ?, TFNViewController, UIScrollView, UIView, _$sSSSg, _$sSay -> T1TwitterSwift.GuideContainerViewController _$s_ T1TwitterSwift.URTChromeViewController.Tab _$sSgtScMYcc, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo10NSMapTableCySo8NSStringCSo20TFNSurfaceUASTrackerCG, _$sSo15UIBarButtonItemCSg, _$sSo17T1ExploreFeaturesC, _$sSo17TFNTwitterAccountC, _$sSo23TFSTwitterScribeContextC;

@interface T1TwitterSwift.GuideContainerViewController : TFNViewController { // (Swift)
    /* instance variables */
    __C.T1ExploreFeatures features;
    __C.TFNTwitterAccount account;
    __C.TFSTwitterScribeContext scribeContext;
    T1TwitterSwift.ComposeActionButton.SpaceCreationGate spaceCreationGate;
    T1TwitterSwift.URTChromeViewController urtChromeViewController;
    Swift.Array empty-list  -> T1TwitterSwift.GuideContainerViewController  first-element-marker  T1TwitterSwift.URTChromeViewController.Tab _$sSgtScMYcc tabChangeHooks;
    T1TwitterSwift.URTChromeViewController.Tab ? activeTab;
    __C.NSMapTable<__C.NSString, __C.TFNSurfaceUASTracker> tabSurfaceUASTrackers;
    Swift.String? settledTabID;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable disposeBag;
    __C.UIBarButtonItem? $__lazy_storage_$_settingsButton;
}

@property (nonatomic, readonly) UIView *tfn_navigationBarAccessoryView;
@property (nonatomic, readonly) _Bool canBecomeFirstResponder;
@property (nonatomic, readonly) UIScrollView *tfn_contentScrollView;
@property (nonatomic, readonly) _Bool tfn_prefersNavigationBarExpandedWhenScrolledToBottom;
@property (nonatomic, readonly) _Bool tfn_prefersNavigationBarShadowHidden;
@property (nonatomic, readonly) _Bool tfn_contentScrolledToBottom;
@property (nonatomic, copy) NSString *selectedTabID;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewWillDisappear:(_Bool)disappear;
- (void)tfn_addDirectlyOwnedViewControllersToMutableArray:(id)array;
- (_Bool)becomeFirstResponder;
- (_Bool)tfn_isContentScrolledToBottom;
- (_Bool)tui_showsActionButton;
- (_Bool)t1_showsDashAction;
- (_Bool)t1_showsExpandedSearchBox;
- (long long)dashContentItemType;
- (id)scribePage;
- (id)scribeSection;
- (void)dismissKeyboard;
- (void)showSettings;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC14T1TwitterSwift28GuideContainerViewController_h */
