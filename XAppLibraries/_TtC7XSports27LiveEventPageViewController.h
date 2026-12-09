//
#ifndef _TtC7XSports27LiveEventPageViewController_h
#define _TtC7XSports27LiveEventPageViewController_h
@import Foundation;

@class Swift.Bool, UIViewController, XSports.LiveEventHeaderView, XSports.LiveEventPageViewController.Environment, XSports.LiveEventPrimaryViewController, XSports.LiveEventStore, XSports.LiveHeaderDisplayModel ?, XSports.SportsSegmentBarView, XSports.SportsSegmentPagerViewController XSports.LiveEventTabKind ?, _$sScTyyt _$ss5NeverOMn ?, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo23UIActivityIndicatorViewC;

@interface XSports.LiveEventPageViewController : UIViewController { // (Swift)
    /* instance variables */
    XSports.LiveEventStore store;
    XSports.LiveEventPageViewController.Environment environment;
    XSports.LiveEventHeaderView headerView;
    XSports.SportsSegmentBarView segmentBarView;
    XSports.LiveEventPrimaryViewController primaryViewController;
    __C.UIActivityIndicatorView loadingIndicator;
    XSports.SportsSegmentPagerViewController XSports.LiveEventTabKind ? pager;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable cancellables;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? hydrateTask;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? loadOlderTask;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? loadingGraceTask;
    XSports.LiveHeaderDisplayModel ? renderedHeader;
    Swift.Bool isVisible;
    Swift.Bool didHandleUnavailable;
}

/* instance methods */
- (void)dealloc;
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewWillDisappear:(_Bool)disappear;
- (void)viewDidLayoutSubviews;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7XSports27LiveEventPageViewController_h */
