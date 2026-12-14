//
#ifndef _TtC14T1TwitterSwift23URTChromeViewController_h
#define _TtC14T1TwitterSwift23URTChromeViewController_h
@import Foundation;

#include "T1URTGenericViewControllerCollectionDelegate-Protocol.h"

@class Swift.Bool, T1TwitterSwift.URTChromeViewController.Content, T1TwitterSwift.URTChromeViewController.DataSource ?, T1TwitterSwift.URTChromeViewController.Tab _$sScMYccSg ->, T1TwitterSwift.URTGenericViewControllerFactory.TimelineCustomizations T1TwitterSwift.URTGenericViewControllerFactory.TimelineCustomizationContext _$scSg, T1TwitterSwift.URTViewController _$s_ -> T1TwitterSwift.URTChromeViewController.Tab _$stcSg, TFNViewController, UIScrollView, UIView, _$s10Foundation4DateVMn, _$s10TFNUISwift23EmptyStateConfigurationCMn ?, _$s10TwitterURT32URTViewControllerUXConfigurationC16TweetRenderStyleOMn, _$s10TwitterURT36URTPerformanceMetricScreenIdentifierOMn ?, _$sSSSg, _$sSa -> T1TwitterSwift.URTChromeViewController.Tab ?, _$sScTyyt _$ss5NeverOMn ?, _$sSdSg, _$sSo17TFNTwitterAccountC, _$sSo17TFNViewControllerCSg, _$sSo23TFSTwitterScribeContextC, __C.T1DashContentItemType;

@interface T1TwitterSwift.URTChromeViewController : TFNViewController <T1URTGenericViewControllerCollectionDelegate> { // (Swift)
    /* instance variables */
    __C.TFNTwitterAccount account;
    __C.TFSTwitterScribeContext scribeContext;
    nominal type descriptor for TwitterURT.URTPerformanceMetricScreenIdentifier ? performanceMetricScreenIdentifier;
    Swift.Double? refreshInterval;
    Swift.Double? minimumAutoRefreshInterval;
    Swift.Bool insetsPageContentToHorizontalSafeArea;
    Swift.Bool addsSpacingBelowTabStrip;
    T1TwitterSwift.URTGenericViewControllerFactory.TimelineCustomizations T1TwitterSwift.URTGenericViewControllerFactory.TimelineCustomizationContext _$scSg timelineCustomizations;
    T1TwitterSwift.URTViewController  first-element-marker  -> T1TwitterSwift.URTChromeViewController.Tab _$stcSg configurePageViewController;
    T1TwitterSwift.URTChromeViewController.Tab _$sScMYccSg -> onSelectedTabChange;
    T1TwitterSwift.URTChromeViewController.DataSource ? dataSource;
    Swift.Array -> T1TwitterSwift.URTChromeViewController.Tab ? contentTabs;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? pageFetchTask;
    nominal type descriptor for Foundation.Date lastSuccessfulContentAt;
    Swift.String? entityToken;
    nominal type descriptor for TFNUISwift.EmptyStateConfiguration ? customEmptyStateConfiguration;
    Swift.Bool shouldScribeContainer;
    __C.T1DashContentItemType dashContentItemType;
    nominal type descriptor for TwitterURT.URTViewControllerUXConfiguration.TweetRenderStyle tweetRenderStyle;
    T1TwitterSwift.URTChromeViewController.Content content;
    Swift.String? pendingSelectedTabID;
    __C.TFNViewController? currentViewController;
}

@property (nonatomic, readonly) _Bool canBecomeFirstResponder;
@property (nonatomic, readonly) _Bool tfn_prefersNavigationBarShadowHidden;
@property (nonatomic, readonly) _Bool tfn_prefersNavigationBarExpandedWhenScrolledToBottom;
@property (nonatomic, readonly) _Bool tfn_contentScrolledToBottom;
@property (nonatomic, readonly) UIScrollView *tfn_contentScrollView;
@property (nonatomic, readonly) UIView *tfn_navigationBarAccessoryView;

/* instance methods */
- (void)genericViewControllerCollectionWithDidSelectContentViewController:(id)controller at:(long long)at indexChanged:(_Bool)changed;
- (void)tfn_addDirectlyOwnedViewControllersToMutableArray:(id)array;
- (_Bool)tfn_isContentScrolledToBottom;
- (_Bool)becomeFirstResponder;
- (id)scribe;
- (id)scribePage;
- (id)scribeSection;
- (void)scribeViewImpressionWithParameters:(id)parameters;
- (id)scribeParameters;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewWillAppear:(_Bool)appear;
- (void)viewDidLoad;
- (void)applicationWillEnterForegroundFromBackground:(id)background;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC14T1TwitterSwift23URTChromeViewController_h */
