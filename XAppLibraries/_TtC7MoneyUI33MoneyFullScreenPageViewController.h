//
#ifndef _TtC7MoneyUI33MoneyFullScreenPageViewController_h
#define _TtC7MoneyUI33MoneyFullScreenPageViewController_h
@import Foundation;

@class MoneyUI.MoneyNavigationBarDrawer ?, UIViewController, _$sSo16UIViewControllerC, _$syycSg;

@interface MoneyUI.MoneyFullScreenPageViewController : UIViewController { // (Swift)
    /* instance variables */
    (() -> ())? onRemoved;
    __C.UIViewController screen;
    MoneyUI.MoneyNavigationBarDrawer ? barDrawer;
}

@property (nonatomic, readonly) unsigned long long supportedInterfaceOrientations;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)viewIsAppearing:(_Bool)appearing;
- (void)willMoveToParentViewController:(id)controller;
- (void)didMoveToParentViewController:(id)controller;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI33MoneyFullScreenPageViewController_h */
