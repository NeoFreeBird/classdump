//
#ifndef _TtC14T1TwitterSwift43ImmersivePromotedWebsiteSheetViewController_h
#define _TtC14T1TwitterSwift43ImmersivePromotedWebsiteSheetViewController_h
@import Foundation;

#include "TFNPresentationInterceptor-Protocol.h"
#include "TFNPresented-Protocol.h"

@class Swift.Bool, UIScrollView, UIViewController, _$sSo22UINavigationControllerC, _$sySo16UIViewControllerC_So19TFNPresentationInfoCtcSg, _$syycSg;

@interface T1TwitterSwift.ImmersivePromotedWebsiteSheetViewController : UIViewController <TFNPresented, TFNPresentationInterceptor> { // (Swift)
    /* instance variables */
    ((__C.UIViewController, __C.TFNPresentationInfo) -> ())? presentViewController;
    (() -> ())? onDismiss;
    __C.UINavigationController stack;
    Swift.Bool isRemovingFromParent;
}

@property (nonatomic, readonly) _Bool movingFromParentViewController;
@property (nonatomic, readonly) UIScrollView *tfn_contentScrollView;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)willMoveToParentViewController:(id)controller;
- (void)didMoveToParentViewController:(id)controller;
- (_Bool)isMovingFromParentViewController;
- (_Bool)accessibilityPerformEscape;
- (void)tfnPresentedCustomDismissAnimated:(_Bool)animated completion:(id /* block */)completion;
- (id)viewController:(id)controller willPresentWithPresentationInfo:(id)info;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC14T1TwitterSwift43ImmersivePromotedWebsiteSheetViewController_h */
